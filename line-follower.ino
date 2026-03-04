int motorLfwd=13;
int motorLback=12;
int motorRback=10;
int motorRfwd=11;
int ls=2;
int ms=3;
int rs=4;
int as=5;

void setup(){
Serial.begin(9600);
pinMode(ls,INPUT);
pinMode(ms,INPUT);
pinMode(rs,INPUT);
pinMode(as,INPUT);
pinMode(rs,INPUT);
pinMode(13,OUTPUT);
pinMode(motorLfwd,OUTPUT);
pinMode(motorLback,OUTPUT);
pinMode(motorRback,OUTPUT);
pinMode(motorRfwd,OUTPUT);
}

void forward(){
digitalWrite(motorLfwd,HIGH);
digitalWrite(motorRfwd,HIGH);
digitalWrite(motorLback,LOW);
digitalWrite(motorRback,LOW);
}

void left(){
digitalWrite(motorLfwd,LOW);
digitalWrite(motorRfwd,HIGH);
digitalWrite(motorLback,HIGH);
digitalWrite(motorRback,LOW);
}

void right(){
digitalWrite(motorLfwd,HIGH);
digitalWrite(motorRfwd,LOW);
digitalWrite(motorLback,LOW);
digitalWrite(motorRback,HIGH);
}
void stop(){
digitalWrite(motorLfwd,LOW);
digitalWrite(motorRfwd,LOW);
digitalWrite(motorLback,LOW);
digitalWrite(motorRback,LOW);

}

void loop(){
 int readL= digitalRead(ls);
 int readM= digitalRead(ms);
 int readR= digitalRead(rs);
 int readA= digitalRead(as);
//if(readL==1&&)
if (readL==0 && readM==1 && readR==0 && readA == 0){ // the ahead sensor reads white as 1 and black as 0.
  forward();
}

 else if (readL==0&& readM==1 && readR==0 && readA==1){
  left();
 }
 else if(readL == 1 && readM == 1 && readA ==0 && readR == 0){
  left();
 }
 else if(readL == 0 && readM == 1 && readA ==0 && readR == 1){
  forward();
 }
 else if(readL == 0 && readM ==1  && readA ==1 && readR ==1 ){
  right();
 }
 else if(readL == 1 && readM == 1 && readA ==1 && readR == 0){
  left();
 }
 else if(readL == 1 && readM == 1 && readA == 1 && readR == 1){
  left();
 }
 else if (readL==1){
    left();
     }
else if(readR==1){
  right();
 }
}
