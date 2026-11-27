#include <Wire.h>
#include <Adafruit_GFX.h>
#include <Adafruit_SSD1306.h>

#define EKRAN_GENISLIK 128
#define EKRAN_YUKSEKLIK 32 // 0.91" ekran için 32, 0.96" ekran için 64 yapın

Adafruit_SSD1306 display(EKRAN_GENISLIK, EKRAN_YUKSEKLIK, &Wire, -1);

void setup() {
  Serial.begin(9600);

  if(!display.begin(SSD1306_SWITCHCAPVCC,0x3C)){
    for(;;);
  }

  display.setTextColor(SSD1306_WHITE);
  display.setTextSize(2);

}

void loop() {
  for (int u=0; u<100; u++){
    delay(100);
    display.clearDisplay();
    display.print(u);
    display.setCursor(0,8);
    display.display();
  }
}
