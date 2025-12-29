#include <Servo.h>  

int servopin1 = 3;   
int servopin2 =  5;   
int pot1 = A0;  
int pot2 = A1;  


Servo servo1;  
Servo servo2;    

int pot1val;         
int servo1Position;    
int pot2val;         
int servo2Position;    

void setup()   
{
  servo1.attach(servopin1);   
  servo2.attach(servopin2);         
}

void loop()  
{
  pot1val  = analogRead(pot1); 
  pot2val  = analogRead(pot2);  
  servo1Position  = map(pot1val, 0, 1023, 0 , 180); 
  servo2Position  = map(pot2val, 0, 1023, 0, 180);   
  servo1.write(servo1Position);       
  servo2.write(servo2Position);       
  delay(20);    
}
