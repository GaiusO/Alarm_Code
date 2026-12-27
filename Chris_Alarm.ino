int PIR_Sensor_Input = 2;

int Speaker = 8;

void setup() {
  // put your setup code here, to run once:
  Serial.begin(9600);
  
  pinMode(PIR_Sensor_Input, INPUT);
  pinMode(Speaker, OUTPUT); 
}

void loop() {
  // put your main code here, to run repeatedly:
  int isMotion = digitalRead(PIR_Sensor_Input); // check for motion
  if(isMotion == HIGH){
    Serial.println("Sensor is working");
    delay(5000);
    tone(Speaker, 500);
    //delay(300000); // If you remove the // in front of this line, the Speaker goes off for 5 minutes
    delay(5000);
    noTone(Speaker);
    delay(5000);
  }
}
