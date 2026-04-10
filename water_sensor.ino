#define RAIN 34

typedef struct {
  int v;
  int p;
} waterLevel;

void setup() {
  Serial.begin(115200);
}

waterLevel getWaterLevel() {
  int sum = 0;
  for(int i = 0; i < 10; i++) {
    sum += analogRead(RAIN);
    delay(2);
  }

  int avg = sum / 10;

  int p = map(avg, 0, 2200, 0, 100);
  p = constrain(p, 0, 100);

  waterLevel state;
  state.v = avg;
  state.p = p;

  return state;
}

void loop() {
  waterLevel wl = getWaterLevel();

  Serial.print("Value: ");
  Serial.println(wl.v);

  Serial.print("Percentage: ");
  Serial.println(wl.p);

  Serial.println("----------------");
  
  delay(1000);
}
