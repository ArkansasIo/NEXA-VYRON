package com.arkansasio.nexavyron.data

import com.arkansasio.nexavyron.model.Creature
import com.arkansasio.nexavyron.model.GameState

class GameRepository {
    private var nextId = 4L
    private val creatures = mutableListOf(
        Creature(1, "Nexa", "Proto-Pox", 1, 100, 100, 12, 8, 0, 0),
        Creature(2, "Vyron", "Mutant", 2, 130, 130, 17, 11, 8, 3),
        Creature(3, "Axiom", "Evolved", 3, 165, 165, 23, 14, 18, 0)
    )

    fun snapshot(turn: Long, selected: Long?): GameState =
        GameState(turn = turn, creatures = creatures.toList(), selectedCreatureId = selected)

    fun mutate(id: Long): Creature? {
        val index = creatures.indexOfFirst { it.id == id }
        if (index < 0) return null
        val old = creatures[index]
        val next = old.copy(
            mutation = (old.mutation + 5).coerceAtMost(100),
            attack = old.attack + 2,
            defense = old.defense + 1,
            maxHp = old.maxHp + 5,
            hp = old.hp + 5
        )
        creatures[index] = next
        return next
    }

    fun hatch(): Creature {
        val creature = Creature(nextId++, "Hatchling-${nextId - 1}", "Proto-Pox", 1, 90, 90, 10, 7, 0, 0)
        creatures += creature
        return creature
    }

    fun expose(id: Long): Creature? {
        val index = creatures.indexOfFirst { it.id == id }
        if (index < 0) return null
        val old = creatures[index]
        val next = old.copy(infection = (old.infection + 10).coerceAtMost(100))
        creatures[index] = next
        return next
    }
}
