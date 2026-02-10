#include <CdiSerial.h>
#include <CdiController.h>

#include <SegaController.h>

// Player 1 Input
SegaController gen(5, 8, 6, 4, 3, 7, 2);

// Player 1 Output
CdiController cdi(1, 0, MANEUVER);

void setup() {
  cdi.Init();
}

void loop() {
  word state = gen.getState();

  cdi.Task();

  bool left = state & SC_BTN_LEFT;
  bool right = state & SC_BTN_RIGHT;
  bool up = state & SC_BTN_UP;
  bool down = state & SC_BTN_DOWN;
  bool a = state & SC_BTN_A;
  bool b = state & SC_BTN_B;
  bool c = state & SC_BTN_C;

  const int speed = 8;

  int x = left ? -speed : (right ? speed : 0);
  int y = up ? -speed : (down ? speed : 0);
  bool b1 = a || c;
  bool b2 = b || c;

  cdi.JoyInput(x, y, b1, b2);
}
