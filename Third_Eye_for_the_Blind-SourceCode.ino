//Hitec ELECTRONICS
int vibroMot = 11;// vibro Motor at pin D11
int vibroMot1 = 12;
int indicator = 3;
int obstacles = 4;
#define trigPin A0  // trigpin at A0
#define echoPin A1  // echopin at A1
#define echoPin1 A2 // echopin1 at A2
#define trigPin1 A3 // trigPin at A3
// defining variables
long duration;
long durations;

int distance;
int distances;

void setup() {
  pinMode(vibroMot, OUTPUT);
  pinMode(vibroMot1,OUTPUT);
  pinMode(indicator,OUTPUT);
  pinMode(obstacles,OUTPUT);
  pinMode(trigPin,OUTPUT);//Sets the trigPin Output
  pinMode(trigPin1,OUTPUT);
  pinMode(echoPin1,INPUT);
  pinMode(echoPin,INPUT); // Sets the echoPin Input
Serial.begin(9600); // Starts the serial communication
digitalWrite(indicator,HIGH);
 }

void loop() {
{
// Clears the trigPin
digitalWrite(trigPin, LOW);
delay(2);
// Sets the trigPin on HIGH state for 10 micro seconds
digitalWrite(trigPin, HIGH);
delay(10);
digitalWrite(trigPin, LOW);
// Reads the echoPin, returns the sound wave travel time in microseconds
duration = pulseIn(echoPin, HIGH);
// Calculating the distance
distance= duration*0.034/2;
// Prints the distance on the Serial Monitor(faltu)
if (distance<=87)
{
  digitalWrite(vibroMot, HIGH);
  digitalWrite(obstacles,HIGH);
  }
 else
 {
  digitalWrite(vibroMot, LOW);
  digitalWrite(obstacles,LOW);
 } }

//__________________
  
  {
    // Clears the trigPin
digitalWrite(trigPin1, LOW);
delay(2);
// Sets the trigPin on HIGH state for 10 micro seconds
digitalWrite(trigPin1, HIGH);
delay(10);
digitalWrite(trigPin1,LOW);
durations = pulseIn(echoPin1, HIGH);
// Calculating the distance
distances = durations*0.034/2;
// Prints the distance on the Serial Monitor
if (distances<=87){
  digitalWrite(vibroMot1, HIGH);
  digitalWrite(obstacles, HIGH);
  }
  
 else if (distances>87){
  digitalWrite(vibroMot1, LOW);
  digitalWrite(obstacles, LOW);
 }

}
}
// SO, now i would like to end this code WOW!!!
