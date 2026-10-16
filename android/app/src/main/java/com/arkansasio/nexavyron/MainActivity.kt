package com.arkansasio.nexavyron

import android.os.Bundle
import androidx.activity.ComponentActivity
import androidx.activity.compose.setContent
import androidx.compose.foundation.layout.fillMaxSize
import androidx.compose.material3.Surface
import androidx.compose.runtime.getValue
import androidx.lifecycle.viewmodel.compose.viewModel
import com.arkansasio.nexavyron.ui.NexaVyronApp
import com.arkansasio.nexavyron.ui.NexaVyronTheme
import com.arkansasio.nexavyron.viewmodel.GameViewModel

class MainActivity : ComponentActivity() {
    override fun onCreate(savedInstanceState: Bundle?) {
        super.onCreate(savedInstanceState)
        setContent {
            val gameViewModel: GameViewModel = viewModel()
            NexaVyronTheme {
                Surface(modifier = androidx.compose.ui.Modifier.fillMaxSize()) {
                    NexaVyronApp(gameViewModel)
                }
            }
        }
    }
}
