int ps1_value;
int ps2_value;

void setup() {
  // put your setup code here, to run once:
  Serial.begin(9600);

  DDRD = B11111111; //(0 - 7)
  DDRB = B11110000; //(8 - 13)
}

void loop() {
  ps1_value = analogRead(A0);
  ps2_value = analogRead(A1);
  
  byte ps1 = ps1_value >> 4 | (ps2_value << 2 & 0x0C0); //ps1_value right_shift(4) bitwise_or ps2_value left_shift(2) bitwise_and "0011000000"(mask)
  byte ps2 = (ps2_value >> 6);
  PORTD = ps1;
  PORTB = ps2;
  delay(12.5);
}