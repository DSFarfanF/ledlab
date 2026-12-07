
#include "BluetoothSerial.h"

// Bluethoot Manager
BluetoothSerial SerialBT;

// Pin de salida
int ledPin = 13;

// Pines sensores ESP32
int sensors[] = {32, 33, 34};

// Lecturas de cada sensor
int readings[3];

void setup() {

  // Monitor serial
  //Serial.begin(115200);

   // Configurar simulación de señal analógica
  ledcAttach(ledPin, 5000, 8);

  // Configurar Bluethoot
  SerialBT.begin("LEDLAB_ESP32");
  //Serial.println("Bluetooth iniciado");
}

void loop() {

  // Leer señales en secuencia
  for (int i = 0; i < 3; i++) {
    readings[i] = analogRead(sensors[i]);
  }

  // Mostrar señales en secuencia
  // Serial.print("lectura 1: ");
  // Serial.print(readings[0]);
  // Serial.println(", ");

  // Serial.print("lectura 2: ");
  // Serial.print(readings[1]);
  // Serial.println(", ");

  // Serial.print("lectura 3: ");
  // Serial.print(readings[2]);
  // Serial.println(", ");

  // Calcular Media Ponderada
  float mean = 0.0;
  int sum = readings[0] + readings[1];
  if ( sum > 0 )
  {
    mean = (float) readings[1] / sum;
  };
  //Serial.print("media ponderada: ");
  //Serial.println(mean);

  // Convertir la lectura 3, de rango 0-4095, a un valor 0-255 para el led subordinado
  int brightness = map(readings[2], 0, 4095, 0, 255);
  ledcWrite(ledPin, brightness);

  // Escribir media en Bluethoot
  SerialBT.println(mean);

  // 20 ms de delay
  delay(50);
}