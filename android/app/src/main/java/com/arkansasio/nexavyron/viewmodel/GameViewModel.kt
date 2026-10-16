package com.arkansasio.nexavyron.viewmodel

import androidx.lifecycle.ViewModel
import com.arkansasio.nexavyron.data.GameRepository
import com.arkansasio.nexavyron.model.GameState
import kotlinx.coroutines.flow.MutableStateFlow
import kotlinx.coroutines.flow.StateFlow
import kotlinx.coroutines.flow.asStateFlow

class GameViewModel : ViewModel() {
    private val repository = GameRepository()
    private val _state = MutableStateFlow(repository.snapshot(1, 1L))
    val state: StateFlow<GameState> = _state.asStateFlow()

    fun select(id: Long) {
        _state.value = repository.snapshot(_state.value.turn, id)
    }

    fun nextTurn() {
        val next = _state.value.turn + 1
        _state.value = repository.snapshot(next, _state.value.selectedCreatureId)
    }

    fun mutateSelected() {
        _state.value.selectedCreatureId?.let { repository.mutate(it) }
        _state.value = repository.snapshot(_state.value.turn, _state.value.selectedCreatureId)
    }

    fun exposeSelected() {
        _state.value.selectedCreatureId?.let { repository.expose(it) }
        _state.value = repository.snapshot(_state.value.turn, _state.value.selectedCreatureId)
    }

    fun hatch() {
        val creature = repository.hatch()
        _state.value = repository.snapshot(_state.value.turn, creature.id)
    }
}
