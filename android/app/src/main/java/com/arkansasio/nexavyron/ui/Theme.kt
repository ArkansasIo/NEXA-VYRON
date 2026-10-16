package com.arkansasio.nexavyron.ui

import androidx.compose.material3.MaterialTheme
import androidx.compose.material3.darkColorScheme
import androidx.compose.runtime.Composable
import androidx.compose.ui.graphics.Color

private val NexaColors = darkColorScheme(
    primary = Color(0xFF69D5FF),
    secondary = Color(0xFF9BA8FF),
    tertiary = Color(0xFF72E6A8),
    background = Color(0xFF050A0F),
    surface = Color(0xFF0A141D),
    surfaceVariant = Color(0xFF13222D)
)

@Composable
fun NexaVyronTheme(content: @Composable () -> Unit) {
    MaterialTheme(colorScheme = NexaColors, content = content)
}
