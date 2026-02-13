/*
  ESP32 DevKit
  Enciende el LED interno cuando CUALQUIER pin de entrada reciba un 1 lógico
*/

#define LED_BUILTIN 2   // LED interno ESP32 DevKit

// Pines de entrada seguros
int inputPins[] = {
  4, 5, 12, 13, 14, 15,
  18, 19, 21, 22, 23,
  25, 26, 27, 32, 33
};

const int numPins = sizeof(inputPins) / sizeof(inputPins[0]);

void setup() {
  pinMode(LED_BUILTIN, OUTPUT);

  // Configurar todos los pines como entradas con pull-down
  for (int i = 0; i < numPins; i++) {
    pinMode(inputPins[i], INPUT_PULLDOWN);
  }
}

void loop() {
  bool estado = false;

  // Revisar todos los pines
  for (int i = 0; i < numPins; i++) {
    if (digitalRead(inputPins[i]) == HIGH) {
      estado = true;
      break;
    }
  }

  // Encender o apagar LED
  digitalWrite(LED_BUILTIN, estado ? HIGH : LOW);
}