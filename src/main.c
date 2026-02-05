int trigger_pin = 10;
int echo_pin = 11;
float travletime;
float distance;

void setup() {
    pinMode(trigger_pin, OUTPUT);
    pinMode(echo_pin, INPUT);

    Serial.begin(9600);
}

void loop() {
    digitalWrite(trigger_pin, LOW);
    delayMicroseconds(3);
    digitalWrite(trigger_pin, HIGH);
    delayMicroseconds(10);
    digitalWrite(trigger_pin, LOW);

    travletime = pulseIn(echo_pin, HIGH);
    distance = 0.034 * travletime / 2;

    Serial.println(distance);
}
