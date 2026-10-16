package io.arkansas.nexavyron.api

import android.os.Bundle
import android.widget.Button
import android.widget.EditText
import android.widget.TextView
import androidx.appcompat.app.AppCompatActivity

class MainActivity : AppCompatActivity() {
    private lateinit var endpoint: EditText
    private lateinit var output: TextView
    private var client: ApiClient? = null

    override fun onCreate(savedInstanceState: Bundle?) {
        super.onCreate(savedInstanceState)
        setContentView(R.layout.activity_main)

        endpoint = findViewById(R.id.endpoint)
        output = findViewById(R.id.output)
        val healthButton: Button = findViewById(R.id.healthButton)
        val creaturesButton: Button = findViewById(R.id.creaturesButton)

        healthButton.setOnClickListener {
            api().health { result ->
                runOnUiThread { output.text = result.fold({ "Health: ${it.status}\nVersion: ${it.version}" }, ::errorText) }
            }
        }

        creaturesButton.setOnClickListener {
            api().getCreatures { result ->
                runOnUiThread {
                    output.text = result.fold(
                        { creatures -> creatures.joinToString("\n") { "${it.id}: ${it.name} HP=${it.hp} ATK=${it.attack} DEF=${it.defense}" }.ifBlank { "No creatures returned." } },
                        ::errorText
                    )
                }
            }
        }
    }

    private fun api(): ApiClient {
        client?.close()
        return ApiClient(endpoint.text.toString().trim().ifBlank { "http://10.0.2.2:8080" }).also { client = it }
    }

    private fun errorText(error: Throwable): String = "API error: ${error.message ?: error.javaClass.simpleName}"

    override fun onDestroy() {
        client?.close()
        super.onDestroy()
    }
}
