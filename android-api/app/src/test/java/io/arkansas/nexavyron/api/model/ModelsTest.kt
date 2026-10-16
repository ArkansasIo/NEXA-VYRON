package io.arkansas.nexavyron.api.model

import org.junit.Assert.assertEquals
import org.junit.Assert.assertTrue
import org.junit.Test

class ModelsTest {
    @Test
    fun creatureDefaultsMutationsToEmptyList() {
        val creature = Creature(
            id = "c1",
            name = "Proto",
            hp = 100,
            attack = 12,
            defense = 8
        )

        assertEquals("c1", creature.id)
        assertEquals("Proto", creature.name)
        assertEquals(100, creature.hp)
        assertEquals(12, creature.attack)
        assertEquals(8, creature.defense)
        assertTrue(creature.mutations.isEmpty())
    }

    @Test
    fun battleResponseStoresCombatResult() {
        val response = BattleResponse(
            damage = 25,
            defenderHp = 75,
            defeated = false
        )

        assertEquals(25, response.damage)
        assertEquals(75, response.defenderHp)
        assertEquals(false, response.defeated)
    }
}
