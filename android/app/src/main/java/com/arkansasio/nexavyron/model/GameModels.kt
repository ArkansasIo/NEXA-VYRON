package com.arkansasio.nexavyron.model

data class Creature(
    val id: Long,
    val name: String,
    val species: String,
    val level: Int,
    val hp: Int,
    val maxHp: Int,
    val attack: Int,
    val defense: Int,
    val mutation: Int,
    val infection: Int,
    val alive: Boolean = true
)

data class Part(
    val name: String,
    val sprite: String = "",
    val attack: Int = 0,
    val defense: Int = 0
)

data class GameState(
    val running: Boolean = true,
    val turn: Long = 1,
    val creatures: List<Creature> = emptyList(),
    val selectedCreatureId: Long? = null
)
