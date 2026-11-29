#include <Arduino.h>

#define LED_PIN       2
#define MEIO_PERIODO  500              // ms aceso, ms apagado
#define RELATORIO_MS  2000             // a cada 2 s, uma linha no serial

unsigned long tLed = 0, tRelatorio = 0;
bool ledAceso = false;
uint32_t voltas = 0;                   // quantas vezes o loop() rodou

void setup() {
  Serial.begin(115200);
  pinMode(LED_PIN, OUTPUT);
  Serial.println("ESP32 inicializado! Lab 02, grupo E");
}

void loop() {
  unsigned long agora = millis();
  voltas++;

  if (agora - tLed >= MEIO_PERIODO) {          // já deu a hora de trocar o LED?
    tLed += MEIO_PERIODO;
    ledAceso = !ledAceso;
    digitalWrite(LED_PIN, ledAceso ? HIGH : LOW);
  }

  if (agora - tRelatorio >= RELATORIO_MS) {    // e a do relatório?
    tRelatorio += RELATORIO_MS;
    Serial.printf("[%7lu ms] LED %s · %lu voltas do loop() em 2 s\r\n",
                  agora, ledAceso ? "aceso " : "apagado", (unsigned long)voltas);
    voltas = 0;
  }
}