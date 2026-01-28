//Project 8 thermometer

#define HOT 6 //red
#define NORMAL 4 //yellow
#define COLD 2 //green

float voltage = 0;
float celsius = 0;
float hotTemp = 26;
float coldTemp = 20;
float sensor = 0;

void setup() {
  pinMode(HOT, OUTPUT);
  pinMode(NORMAL, OUTPUT);
  pinMode(COLD, OUTPUT);  
}

void loop() {
  sensor = analogRead(0); //read temp sensor and conver to degrees celsuis
  voltage = (sensor * 5000)/ 1024; //convert sensor value to mV 
  voltage = voltage - 500; //remove voltage offset
  celsius = voltage / 10; //convert mV to celsius
  //act on temp change
  if (celsius < coldTemp){
    digitalWrite(COLD, HIGH);
    delay(1000);
    digitalWrite(COLD, LOW);
  }
  else if (celsius > coldTemp && celsius <= hotTemp){
    digitalWrite(NORMAL, HIGH);
    delay(1000);
    digitalWrite(NORMAL, LOW);
  }
  else{ 
    //celsius is > hotTemp
    digitalWrite(HOT, HIGH); 
    delay(1000);
    digitalWrite(HOT, LOW);
  }
}
