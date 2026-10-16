package io.arkansas.nexavyron.api.model

data class HealthResponse(
    val status: String,
    val version: String
)

data class Creature(
    val id: String,
    val name: String,
    val hp: Int,
    val attack: Int,
    val defense: Int,
    val mutations: List<String> = emptyList()
)

data class MutationRequest(
    val creatureId: String,
    val name: String,
    val modifier: Int
)

data class BattleRequest(
    val attackerId: String,
    val defenderId: String
)

data class BattleResponse(
    val damage: Int,
    val defenderHp: Int,
    val defeated: Boolean
)
