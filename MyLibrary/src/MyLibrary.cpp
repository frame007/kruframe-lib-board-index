#include "MyLibrary.h"
MyLibrary::MyLibrary(int pin) : _pin(pin), _state(false) {}
void MyLibrary::begin(){
  pinMode(_pin, OUTPUT);
  digitalWrite(_pin, LOW);
}
void MyLibrary::toggle(){
  _state = !_state;
  digitalWrite(_pin, _state ? HIGH : LOW);
}
