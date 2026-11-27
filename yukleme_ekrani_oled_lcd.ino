#include <Wire.h>
#include <Adafruit_GFX.h>
#include <Adafruit_SSD1306.h>

#define EKRAN_GENISLIK 128
#define EKRAN_YUKSEKLIK 32 // 0.91" ekran için 32, 0.96" için 64 yapın

Adafruit_SSD1306 display(EKRAN_GENISLIK, EKRAN_YUKSEKLIK, &Wire, -1);

void setup() {
  Serial.begin(9600);

  if (!display.begin(SSD1306_SWITCHCAPVCC, 0x3C)) {
    for (;;);
  }

  display.setTextColor(SSD1306_WHITE);
  display.setTextSize(1);
}

void loop() {
  for (int u = 0; u <= 100; u++) {
    display.clearDisplay();

    // 1. Üst kısma sayısal yüzdeyi yazdır
    display.setCursor(0, 2);
    display.print("Deger: %");
    display.print(u);

    // 2. Bar grafiğinin dış çerçevesini çiz (x=0, y=16, genişlik=128, yükseklik=14)
    display.drawRect(0, 16, 128, 14, SSD1306_WHITE);

    // 3. 0-100 arası değeri, çerçevenin iç genişliğine (0-124 piksel) oranla
    int barGenislik = map(u, 0, 100, 0, 124);

    // 4. Çerçevenin içini hesaplanan genişlik kadar doldur (2 piksel içeriden başlar)
    display.fillRect(2, 18, barGenislik, 10, SSD1306_WHITE);

    display.display();
    delay(50);
  }
}
