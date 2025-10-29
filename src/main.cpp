//Transmissor
#include <Arduino.h>
#include "LoRa_E32.h"

HardwareSerial LoRaSerial(2);  // Cria a UART2 (RX = 16, TX = 17)
LoRa_E32 e32ttl(&LoRaSerial);  // Passa apenas o ponteiro para a serial

void setup() {
  Serial.begin(115200);
  LoRaSerial.begin(9600, SERIAL_8N1, 16, 17); // velocidade padrão do E32
  e32ttl.begin();
  Serial.println("Transmissor pronto!");
}

void loop() {
  ResponseStatus rs = e32ttl.sendMessage("Ola receptor!");
  Serial.println(rs.getResponseDescription());
  delay(2000);
}


//Receptor
/*#include "LoRa_E32.h"

HardwareSerial LoRaSerial(2);
LoRa_E32 e32ttl(&LoRaSerial);

void setup() {
  Serial.begin(115200);
  LoRaSerial.begin(9600, SERIAL_8N1, 16, 17);
  e32ttl.begin();
  Serial.println("Receptor pronto!");
}

void loop() {
  if (e32ttl.available() > 1) {
    ResponseContainer rs = e32ttl.receiveMessage();
    Serial.print("Mensagem recebida: ");
    Serial.println(rs.data);
  }
}*/



