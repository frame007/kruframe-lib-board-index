#include <MyLibrary.h>
MyLibrary led(LED_BUILTIN);
void setup(){
  led.begin();
}
void loop(){
  led.toggle();
  delay(500);
}
