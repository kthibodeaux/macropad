#include <EasyButton.h>
#include <Keyboard.h>
#include <Mouse.h>

#define BUTTON_1_PIN 4
#define BUTTON_2_PIN 3
#define BUTTON_3_PIN 2
#define BUTTON_4_PIN 7
#define BUTTON_5_PIN 5
#define BUTTON_6_PIN 6
#define BUTTON_7_PIN 10
#define BUTTON_8_PIN 9
#define BUTTON_9_PIN 8

EasyButton button_1(BUTTON_1_PIN);
EasyButton button_2(BUTTON_2_PIN);
EasyButton button_3(BUTTON_3_PIN);
EasyButton button_4(BUTTON_4_PIN);
EasyButton button_5(BUTTON_5_PIN);
EasyButton button_6(BUTTON_6_PIN);
EasyButton button_7(BUTTON_7_PIN);
EasyButton button_8(BUTTON_8_PIN);
EasyButton button_9(BUTTON_9_PIN);

bool mousePressed = false;

bool autoClicking = false;
unsigned long nextAutoClickAt = 0;

void scheduleNextAutoClick() {
  nextAutoClickAt = millis() + random(4500, 5000);
}

void handleButton1Press() {
  if (mousePressed) {
    Mouse.release(MOUSE_LEFT);
    mousePressed = false;
  } else {
    Mouse.press(MOUSE_LEFT);
    mousePressed = true;
  }
}

void handleButton2Press() {
  Keyboard.press(KEY_F3);
  Keyboard.press('g');
  Keyboard.releaseAll();
}

void handleButton3Press() {
  autoClicking = !autoClicking;
  if (autoClicking) {
    scheduleNextAutoClick();
  }
}

void handleButton4Press() {
}

void handleButton5Press() {
}

void handleButton6Press() {
}

void handleButton7Press() {
}

void handleButton8Press() {
}

void handleButton9Press() {
}

void setup() {
  randomSeed(analogRead(A0));
  Keyboard.begin();
  Mouse.begin();
  button_1.begin();
  button_1.onPressed(handleButton1Press);
  button_2.begin();
  button_2.onPressed(handleButton2Press);
  button_3.begin();
  button_3.onPressed(handleButton3Press);
  button_4.begin();
  button_4.onPressed(handleButton4Press);
  button_5.begin();
  button_5.onPressed(handleButton5Press);
  button_6.begin();
  button_6.onPressed(handleButton6Press);
  button_7.begin();
  button_7.onPressed(handleButton7Press);
  button_8.begin();
  button_8.onPressed(handleButton8Press);
  button_9.begin();
  button_9.onPressed(handleButton9Press);
}

void loop() {
  button_1.read();
  button_2.read();
  button_3.read();
  button_4.read();
  button_5.read();
  button_6.read();
  button_7.read();
  button_8.read();
  button_9.read();

  if (autoClicking && (long)(millis() - nextAutoClickAt) >= 0) {
    Mouse.click(MOUSE_LEFT);
    scheduleNextAutoClick();
  }
}
