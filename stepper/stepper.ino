const int STEP_PIN = 14;
const int DIR_PIN  = 27;

#define NOTE_C4  262 // ド
#define NOTE_D4  294 // レ
#define NOTE_E4  330 // ミ
#define NOTE_F4  349 // ファ
#define NOTE_G4  392 // ソ
#define NOTE_A4  440 // ラ
#define NOTE_B4  494 // シ
#define NOTE_C5  523

int melody[] = {NOTE_C4, NOTE_D4, NOTE_E4, NOTE_F4, NOTE_G4, NOTE_A4, NOTE_B4, NOTE_C5};
int noteDurations[] = {400, 400, 400, 400, 400, 400, 400, 800};

void setup() {
  pinMode(STEP_PIN, OUTPUT);
  pinMode(DIR_PIN, OUTPUT);
  
  digitalWrite(DIR_PIN, HIGH); // DIR
}

void loop() {

  for (int i = 0; i < 8; i++) {
    tone(STEP_PIN, melody[i]);
    delay(noteDurations[i]); // 音の長さを維持
    
    noTone(STEP_PIN); // 休符
    delay(50);
  }

  delay(2000);
}