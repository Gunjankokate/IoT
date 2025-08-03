#include <ESP8266WiFi.h>  // Header file 
#include <WiFiClient.h>   // Header file
#include <ThingSpeak.h>   // Header file

WiFiClient client;   // Creates a client that can connect to to a specified internet IP address

void setup()         // Code under this setup run once.
{
//i = 0;
pinMode(D0,OUTPUT);
pinMode(D1,OUTPUT);
Serial.begin(9600);        // Sets the data rate in bits per second (baud) for serial data transmission
ThingSpeak.begin(client); 

  WiFi.disconnect();
  delay(1000);
   WiFi.begin("VIVO","gunjan1324");              //("Wifi Name","Wifi Password")
  while ((!(WiFi.status() == WL_CONNECTED)))
   { 
    delay(300);
    Serial.print(".");
   }
   Serial.println("");
  Serial.println("Connected to WiFi");         
}


void loop()           // Code under this loop runs forever.
{
   int i= ThingSpeak.readIntField( 3015189,1,"O7J5CXK2N3N7PRWM");  
   Serial.println(i);
   if(i==0)
   {
    digitalWrite(D0,0);
   }
   else if(i==1)
   {
    digitalWrite(D0,1);
   }
    else if(i==2)
   {
    digitalWrite(D1,0);
   }
    else if(i==3)
   {
    digitalWrite(D1,1);
   }
   else if(i==4)
   {
    digitalWrite(D0,0);
   }
   else if(i==5)
   {
    digitalWrite(D0,1);
    digitalWrite(D1,1);
   }
   
}
