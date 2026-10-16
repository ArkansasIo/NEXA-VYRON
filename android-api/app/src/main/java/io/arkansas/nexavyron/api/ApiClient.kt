package io.arkansas.nexavyron.api

import io.arkansas.nexavyron.api.model.BattleRequest
import io.arkansas.nexavyron.api.model.BattleResponse
import io.arkansas.nexavyron.api.model.Creature
import io.arkansas.nexavyron.api.model.HealthResponse
import java.net.HttpURLConnection
import java.net.URI
import java.util.concurrent.Executors

class ApiClient(private val baseUrl: String) {
    private val executor = Executors.newCachedThreadPool()

    fun health(callback: (Result<HealthResponse>) -> Unit) {
        get("/health") { result ->
            callback(result.map { HealthResponse(parseString(it, "status"), parseString(it, "version")) })
        }
    }

    fun getCreatures(callback: (Result<List<Creature>>) -> Unit) {
        get("/api/v1/creatures") { result ->
            callback(result.map { parseCreatureList(it) })
        }
    }

    fun close() = executor.shutdownNow()

    private fun get(path: String, callback: (Result<String>) -> Unit) {
        executor.execute {
            try {
                val connection = URI.create(baseUrl.trimEnd('/') + path).toURL()
                    .openConnection() as HttpURLConnection
                connection.requestMethod = "GET"
                connection.connectTimeout = 8000
                connection.readTimeout = 8000
                connection.setRequestProperty("Accept", "application/json")
                val code = connection.responseCode
                val stream = if (code in 200..299) connection.inputStream else connection.errorStream
                val body = stream?.bufferedReader()?.use { it.readText() }.orEmpty()
                connection.disconnect()
                if (code in 200..299) callback(Result.success(body))
                else callback(Result.failure(IllegalStateException("HTTP $code: $body")))
            } catch (e: Exception) {
                callback(Result.failure(e))
            }
        }
    }

    private fun parseString(json: String, key: String): String {
        val regex = Regex("\\\"$key\\\"\\s*:\\s*\\\"([^\\\"]*)\\\"")
        return regex.find(json)?.groupValues?.get(1) ?: "unknown"
    }

    private fun parseCreatureList(json: String): List<Creature> {
        val objectRegex = Regex("\\{[^{}]*\\}")
        return objectRegex.findAll(json).mapNotNull { match ->
            val value = match.value
            val id = parseString(value, "id")
            val name = parseString(value, "name")
            val hp = parseInt(value, "hp")
            val attack = parseInt(value, "attack")
            val defense = parseInt(value, "defense")
            if (id == "unknown" || name == "unknown") null
            else Creature(id, name, hp, attack, defense)
        }.toList()
    }

    private fun parseInt(json: String, key: String): Int {
        val regex = Regex("\\\"$key\\\"\\s*:\\s*(-?\\d+)")
        return regex.find(json)?.groupValues?.get(1)?.toIntOrNull() ?: 0
    }
}
