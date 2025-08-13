#pragma once
#include <Arduino.h>
class MyLibrary {
public:
  MyLibrary(int pin);
  void begin();
  void toggle();
private:
  int _pin;
  bool _state;
};
