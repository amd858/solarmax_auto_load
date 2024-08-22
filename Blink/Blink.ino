#define miliseconds_in_seconds 1000
#define OFF_TICKS 660 
#define LOAD_PIN 4

void setup() {
  Serial.begin(115200);
  pinMode(LED_BUILTIN, OUTPUT);
  pinMode(LOAD_PIN, OUTPUT);
  digitalWrite(LOAD_PIN, HIGH);

}

void loop() {
  static int counter = 0;
  // if (counter >= OFF_TICKS) {
  if (counter >= OFF_TICKS) {
    digitalWrite(LOAD_PIN, LOW);
    digitalWrite(LED_BUILTIN, HIGH);    // turn the LED off by making the voltage LOW
    delay(5000);
    digitalWrite(LOAD_PIN, HIGH);
    digitalWrite(LED_BUILTIN, LOW);   // turn the LED on (HIGH is the voltage level)
    counter = 0;
  }
  Serial.println(counter);
  delay(4000);
  digitalWrite(LED_BUILTIN, HIGH);    // turn the LED off by making the voltage LOW
  delay(1000);
  digitalWrite(LED_BUILTIN, LOW);   // turn the LED on (HIGH is the voltage level)
  counter++;
}

