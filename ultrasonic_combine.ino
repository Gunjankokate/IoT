// including the library of DHT11 temperature and humidity sensor
#include <ESP8266WiFi.h>  // Header File
#include <WiFiClient.h>   // Header File
#include <ThingSpeak.h>   // Header File
 int  i = 5; 
 //int Led1 = 16 ;           //Led1 is Attached to GPIO 
  WiFiClient client;
#define TRIGGER D6   // NodeMCU Pin D6 > TRIGGER
#define ECHO    D7   // NodeMCU Pin D7 > ECHO
 long duration, distance;
void setup()  
{
  pinMode(TRIGGER, OUTPUT);     // Declaring D6 pin as an output.
  pinMode(ECHO, INPUT); 
  Serial.begin(9600);
  ThingSpeak.begin(client);
  delay(700); 
  
  // Connect to WiFi network  
  WiFi.disconnect();
  delay(1000);
   WiFi.begin("Renuka","pass1234");
  while ((!(WiFi.status() == WL_CONNECTED)))
  {
    delay(300);
  
  {  
   delay(500);  
   Serial.print(".");  
  }    
} 
 Serial.println("");  
  Serial.println("WiFi connected");  
} 
void loop()   
{
  digitalWrite(TRIGGER, LOW);     // Making TRIGGER LOW.
  delayMicroseconds(10); 
  
  digitalWrite(TRIGGER, HIGH);    // Making TRIGGER HIGH.
  delayMicroseconds(10); 
  
  digitalWrite(TRIGGER, LOW);     // Making TRIGGER LOW.
  duration = pulseIn(ECHO, HIGH); 
  distance = (duration/2)*0.034300;
  
  Serial.print(distance);
  Serial.println(" Cm");
  delay(1000);           
  
    ThingSpeak.writeField(3015185, 1, distance, "G4DWI6DV01G9A4KX");  
   delay(15000);
       // ThingSpeak will only accept updates every 10 seconds.  
    delay(5000);
    }
