#include <Arduino.h>

#define LED_PIN 2                     // GPIO2 (o LED do circuito da Parte 2)

// Protótipo: em C/C++ uma função precisa ser declarada antes de ser usada
void piscar(uint8_t pino, uint16_t meioPeriodoMs);

void setup() {
  Serial.begin(115200);               // o mesmo valor do monitor_speed do platformio.ini
  pinMode(LED_PIN, OUTPUT);
  Serial.println("ESP32 inicializado! Lab 02, grupo E");
}

void loop() {
  piscar(LED_PIN, 500);
}

void piscar(uint8_t pino, uint16_t meioPeriodoMs) {
  digitalWrite(pino, HIGH);
  delay(meioPeriodoMs);
  digitalWrite(pino, LOW);
  delay(meioPeriodoMs);
}