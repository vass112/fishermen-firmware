#include <SPI.h>
#include <LoRa.h>

// ─── Ra-02 → ESP32 Pinout ───────────────────────────────────────────────────
#define SCK     25
#define MISO    32
#define MOSI    33
#define SS      26
#define RST     14
#define DIO0    27
// ────────────────────────────────────────────────────────────────────────────

void setup() {
  Serial.begin(115200);
  delay(1500);

  Serial.println("\n=== LoRa RECEIVER ===");

  SPI.begin(SCK, MISO, MOSI, SS);
  LoRa.setPins(SS, RST, DIO0);

  if (!LoRa.begin(433E6)) {
    Serial.println("LoRa init FAILED! Check wiring.");
    while (1);
  }

  LoRa.setTxPower(17);
  Serial.println("LoRa OK — Listening on 433 MHz...\n");
}

void loop() {
  int packetSize = LoRa.parsePacket();
  if (packetSize) {
    Serial.print("Received: '");
    while (LoRa.available()) {
      Serial.print((char)LoRa.read());
    }
    Serial.print("'  RSSI: ");
    Serial.print(LoRa.packetRssi());
    Serial.println(" dBm");
  }
}
