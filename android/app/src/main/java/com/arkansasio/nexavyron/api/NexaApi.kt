package com.arkansasio.nexavyron.api

import com.arkansasio.nexavyron.model.Creature

interface NexaApi {
    suspend fun getCreatures(): List<Creature>
    suspend fun mutate(creatureId: Long): Creature
    suspend fun expose(creatureId: Long): Creature
}

/**
 * API contract used by the Android client. The default implementation is local,
 * allowing the APK to run without a backend. A remote implementation can later
 * map these calls to the NEXA-VYRON server REST API.
 */
class LocalNexaApi : NexaApi {
    private val creatures = mutableListOf(
        Creature(1, "Nexa", "Proto-Pox", 1, 100, 100, 12, 8, 0, 0),
        Creature(2, "Vyron", "Mutant", 2, 130, 130, 17, 11, 8, 3)
    )

    override suspend fun getCreatures(): List<Creature> = creatures.toList()

    override suspend fun mutate(creatureId: Long): Creature = update(creatureId) {
        it.copy(mutation = (it.mutation + 5).coerceAtMost(100), attack = it.attack + 2)
    }

    override suspend fun expose(creatureId: Long): Creature = update(creatureId) {
        it.copy(infection = (it.infection + 10).coerceAtMost(100))
    }

    private fun update(id: Long, transform: (Creature) -> Creature): Creature {
        val index = creatures.indexOfFirst { it.id == id }
        require(index >= 0) { "Creature $id not found" }
        val updated = transform(creatures[index])
        creatures[index] = updated
        return updated
    }
}
