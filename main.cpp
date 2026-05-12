#include <Arduino.h>

// Definim els pins per a la UART2
#define RX2_PIN 16
#define TX2_PIN 17

void setup() {
  // Inicialitzem la UART0 (El Monitor Sèrie / Terminal a 115200 bauds)
  Serial.begin(115200);
  
  // Inicialitzem la UART2 (Velocitat, configuració 8N1, i els pins)
  Serial2.begin(115200, SERIAL_8N1, RX2_PIN, TX2_PIN);
  
  delay(1000);
  Serial.println("\n--- INICIANT BUCLE UART2 ---");
  Serial.println("Escriu alguna cosa al camp de text superior del Monitor Serie i prem Enter:");
}

void loop() {
  // 1. Llegim del terminal (UART0) i ho enviem cap a la UART2 (Pin 17)
  if (Serial.available()) {
    char lletra = Serial.read();
    Serial2.write(lletra); 
  }

  // 2. Llegim de la UART2 (Pin 16) i ho reenviem al terminal (UART0) per veure-ho
  if (Serial2.available()) {
    char lletraRebuda = Serial2.read();
    Serial.print(lletraRebuda);
  }
}
