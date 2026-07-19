const int redLed = 9;
const int greenLed = 10;
const int blueLed = 11;

const int redBtn = 4;
const int greenBtn = 2;
const int blueBtn = 8;

int rBright = 0;
int gBright = 0;
int bBright = 0;


int rDir = 1;
int gDir = 1;
int bDir = 1;


bool rLast = HIGH;
bool gLast = HIGH;
bool bLast = HIGH;

void setup() {
  pinMode(redLed, OUTPUT);
  pinMode(greenLed, OUTPUT);
  pinMode(blueLed, OUTPUT);

  pinMode(redBtn, INPUT_PULLUP);
  pinMode(greenBtn, INPUT_PULLUP);
  pinMode(blueBtn, INPUT_PULLUP);
}

void loop() {
  // --- RED BUTTON LOGIC ---
  bool rNow = digitalRead(redBtn);

  if (rNow == LOW && rLast == HIGH) {
    rDir *= -1; 
    delay(50);  
  }

  if (rNow == LOW) {
    rBright = constrain(rBright + rDir, 0, 255);
    analogWrite(redLed, rBright); 
    delay(10); 
  }
  rLast = rNow; 

  // --- GREEN BUTTON LOGIC ---
  bool gNow = digitalRead(greenBtn);
  if (gNow == LOW && gLast == HIGH) {
    gDir *= -1;
    delay(50);
  }
  if (gNow == LOW) {
    gBright = constrain(gBright + gDir, 0, 255);
    analogWrite(greenLed, gBright);
    delay(10);
  }
  gLast = gNow;

  // --- BLUE BUTTON LOGIC ---
  bool bNow = digitalRead(blueBtn);
  if (bNow == LOW && bLast == HIGH) {
    bDir *= -1;
    delay(50);
  }
  if (bNow == LOW) {
    bBright = constrain(bBright + bDir, 0, 255);
    analogWrite(blueLed, bBright);
    delay(10);
  }
  bLast = bNow;
}
