#include <TeslaTM1637.h>
#include <microDS3231.h>

#define LDR_PIN A6
#define LED_DISP_DIO 7
#define LED_DISP_CLK 8

MicroDS3231 rtc;
TM1637Display LED_display(LED_DISP_CLK, LED_DISP_DIO);

void setup() {
rtc.begin();
// rtc.setTime(BUILD_SEC, BUILD_MIN, BUILD_HOUR, BUILD_DAY, BUILD_MONTH, BUILD_YEAR);
pinMode(LDR_PIN, INPUT);
LED_display.clear();
LED_display.setDots(true);
}

void loop() {
  int min=rtc.getMinutes();
  int sec=rtc.getSeconds();
  LED_display.showNumber(sec, 2, 2);
  LED_display.showNumber(min, 0, 2);
  int brightness = map(analogRead(LDR_PIN), 10, 500, 7, 0);
  delay(50);
  LED_display.setBrightness(brightness);
}
