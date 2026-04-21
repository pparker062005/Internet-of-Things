int sensorPin = A0;      // Soil sensor connected to A0
int relayPin = 3;        // Relay module connected to pin 3
int moistureValue = 0;   
int threshold = 500;     // Adjust this value based on your soil

void setup() {
  pinMode(relayPin, OUTPUT);
  Serial.begin(9600);    // To monitor moisture values
}

void loop() {
  moistureValue = analogRead(sensorPin);  // Read soil moisture

  Serial.print("Moisture Value: ");
  Serial.println(moistureValue);

  if (moistureValue > threshold) {  
    // Soil is dry → Pump ON
    digitalWrite(relayPin, HIGH);
  } 
  else {  
    // Soil is wet → Pump OFF
    digitalWrite(relayPin, LOW);
  }

  delay(1000);
}