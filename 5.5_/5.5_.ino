const int Pin0 = 0;
const int Pin1 = 1;
const int Pin2 = 2;
const int Pin3 = 3;
const int Pin4 = 4;
const int Pin5 = 5;
const int Pin6 = 6;
const int Pin7 = 7;
const int Pin8 = 8;
const int Pin9 = 9;
const int Pin10 = 10;
const int Pin11 = 11;
const int Pin12 = 12;
const int Pin13 = 13;
const int Pin14 = 14;
const int Pin15 = 15;
const int Pin16 = 16;
const int Pin17 = 17;
const int Pin18 = 18;
const int Pin19 = 19;

// Array updated with all pins and correct C++ syntax
const int arr[] = {Pin0, Pin1, Pin2, Pin3, Pin4, Pin5, Pin6, Pin7, Pin8, Pin9, Pin10, Pin11, Pin12, Pin13, Pin14, Pin15, Pin16, Pin17, Pin18, Pin19};

void setup() {
  pinMode(Pin0, OUTPUT);
  pinMode(Pin1, OUTPUT);
  pinMode(Pin2, OUTPUT);
  pinMode(Pin3, OUTPUT);
  pinMode(Pin4, OUTPUT);
  pinMode(Pin5, OUTPUT);
  pinMode(Pin6, OUTPUT);
  pinMode(Pin7, OUTPUT);
  pinMode(Pin8, OUTPUT);
  pinMode(Pin9, OUTPUT); 
  pinMode(Pin10, OUTPUT);
  pinMode(Pin11, OUTPUT);
  pinMode(Pin12, OUTPUT);
  pinMode(Pin13, OUTPUT);
  pinMode(Pin14, OUTPUT);
  pinMode(Pin15, OUTPUT);
  pinMode(Pin16, OUTPUT);
  pinMode(Pin17, OUTPUT);
  pinMode(Pin18, OUTPUT);
  pinMode(Pin19, OUTPUT);

  pinMode(LED_BUILTIN, OUTPUT);
}

void loop() {
  digitalWrite(Pin0, HIGH);  
  digitalWrite(Pin0, HIGH);  

  digitalWrite(Pin1, LOW);    
          
  digitalWrite(Pin2, HIGH);   
  digitalWrite(Pin2, LOW);    
      
  digitalWrite(Pin3, HIGH);   
  digitalWrite(Pin3, LOW);    
      
  digitalWrite(Pin4, HIGH);   
  digitalWrite(Pin4, LOW);    
     
  digitalWrite(Pin5, HIGH);   
  digitalWrite(Pin5, LOW);    
    
  digitalWrite(Pin6, HIGH);   
  digitalWrite(Pin6, LOW);    
   
  digitalWrite(Pin7, HIGH);   
  digitalWrite(Pin7, LOW);    

  digitalWrite(Pin8, HIGH);   
  digitalWrite(Pin8, LOW);    
    
  digitalWrite(Pin9, HIGH);   
  digitalWrite(Pin9, LOW);    
   
  digitalWrite(Pin10, HIGH);   
  digitalWrite(Pin10, LOW);    

  digitalWrite(Pin11, HIGH);   
  digitalWrite(Pin11, LOW);    
    
  digitalWrite(Pin12, HIGH);   
  //digitalWrite(Pin12, LOW);    
   
  digitalWrite(Pin13, HIGH);   
  digitalWrite(Pin13, LOW);    

  digitalWrite(Pin14, HIGH);   
  digitalWrite(Pin14, LOW);    
    
  digitalWrite(Pin15, HIGH);   
  digitalWrite(Pin15, LOW);    
   
  digitalWrite(Pin16, HIGH);   
  digitalWrite(Pin16, LOW);    

  digitalWrite(Pin17, HIGH);   
  digitalWrite(Pin17, LOW);    
    
  digitalWrite(Pin18, HIGH);   
  digitalWrite(Pin18, LOW);    
   
  digitalWrite(Pin19, HIGH);   
  digitalWrite(Pin19, LOW);    


  if (digitalRead(Pin12) == HIGH) {
    digitalWrite(LED_BUILTIN, HIGH);
    delay(1000);
    digitalWrite(LED_BUILTIN, LOW);
    delay(1000);
  }
}