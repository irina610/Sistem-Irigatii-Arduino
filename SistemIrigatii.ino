int apa; //variabila
void setup() {
pinMode(3,OUTPUT); //pinul output pentru releu
pinMode(6,INPUT); //pinul imput care vine de la senzorul de umiditate
}

void loop() { 
apa = digitalRead(6);  // citim semnalul senzorului de umiditate
if(apa == HIGH) // identificam nivelul de umiditate
{
digitalWrite(3,LOW); // low e pentru a opri alimentarea cu apa
}
else
{
digitalWrite(3,HIGH); //high este pentru a alimenta in continuare
}
delay(400); 
}
