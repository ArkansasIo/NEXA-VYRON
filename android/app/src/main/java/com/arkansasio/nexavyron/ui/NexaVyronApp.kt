package com.arkansasio.nexavyron.ui

import androidx.compose.foundation.layout.Arrangement
import androidx.compose.foundation.layout.Column
import androidx.compose.foundation.layout.Row
import androidx.compose.foundation.layout.fillMaxSize
import androidx.compose.foundation.layout.fillMaxWidth
import androidx.compose.foundation.layout.padding
import androidx.compose.foundation.lazy.LazyColumn
import androidx.compose.foundation.lazy.items
import androidx.compose.material3.Button
import androidx.compose.material3.Card
import androidx.compose.material3.HorizontalDivider
import androidx.compose.material3.MaterialTheme
import androidx.compose.material3.Scaffold
import androidx.compose.material3.Text
import androidx.compose.material3.TopAppBar
import androidx.compose.runtime.Composable
import androidx.compose.runtime.collectAsState
import androidx.compose.runtime.getValue
import androidx.compose.ui.Modifier
import androidx.compose.ui.unit.dp
import com.arkansasio.nexavyron.model.Creature
import com.arkansasio.nexavyron.viewmodel.GameViewModel

@Composable
fun NexaVyronApp(viewModel: GameViewModel) {
    val state by viewModel.state.collectAsState()
    val selected = state.creatures.firstOrNull { it.id == state.selectedCreatureId }

    Scaffold(
        topBar = { TopAppBar(title = { Text("NEXA-VYRON") }) }
    ) { padding ->
        Column(
            modifier = Modifier.fillMaxSize().padding(padding).padding(12.dp),
            verticalArrangement = Arrangement.spacedBy(10.dp)
        ) {
            Text("Evolution Engine", style = MaterialTheme.typography.headlineSmall)
            Text("Turn ${state.turn}  •  ${state.creatures.size} creatures")
            HorizontalDivider()

            Row(horizontalArrangement = Arrangement.spacedBy(8.dp)) {
                Button(onClick = viewModel::hatch) { Text("Hatch") }
                Button(onClick = viewModel::nextTurn) { Text("Next Turn") }
            }

            if (selected != null) {
                CreatureCard(
                    creature = selected,
                    onMutate = viewModel::mutateSelected,
                    onExpose = viewModel::exposeSelected
                )
            }

            Text("Creatures", style = MaterialTheme.typography.titleLarge)
            LazyColumn(verticalArrangement = Arrangement.spacedBy(8.dp)) {
                items(state.creatures, key = { it.id }) { creature ->
                    Button(
                        modifier = Modifier.fillMaxWidth(),
                        onClick = { viewModel.select(creature.id) }
                    ) {
                        Text("${creature.name}  •  Lv ${creature.level}  •  HP ${creature.hp}/${creature.maxHp}")
                    }
                }
            }
        }
    }
}

@Composable
private fun CreatureCard(creature: Creature, onMutate: () -> Unit, onExpose: () -> Unit) {
    Card(modifier = Modifier.fillMaxWidth()) {
        Column(modifier = Modifier.padding(14.dp), verticalArrangement = Arrangement.spacedBy(6.dp)) {
            Text(creature.name, style = MaterialTheme.typography.titleLarge)
            Text("${creature.species} • Level ${creature.level}")
            Text("HP ${creature.hp}/${creature.maxHp}   ATK ${creature.attack}   DEF ${creature.defense}")
            Text("Mutation ${creature.mutation}%   Infection ${creature.infection}%")
            Row(horizontalArrangement = Arrangement.spacedBy(8.dp)) {
                Button(onClick = onMutate) { Text("Mutate") }
                Button(onClick = onExpose) { Text("Expose") }
            }
        }
    }
}
