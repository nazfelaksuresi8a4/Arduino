#include <Wire.h>
#include <Adafruit_SSD1306.h>
#include <Adafruit_GFX.h>

#define ekran_genislik  128
#define ekran_yukseklik  32

Adafruit_SSD1306 display(ekran_genislik,ekran_yukseklik,&Wire,-1);

void setup(){
  if (!display.begin(SSD1306_SWITCHCAPVCC,0x3C)){
    for(;;);
  }

  display.clearDisplay();
  display.setTextSize(1);
  display.setCursor(0,0);
  display.setTextColor(SSD1306_WHITE);
  
  display.print("Lcd ekran test");
  
  display.display();

}

void loop(){

}
