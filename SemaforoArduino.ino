//SEMAFORO
// Definicao das Constantes referente aos pinos
#define vm1	7
#define	am1	6
#define vd1	5

#define vm2	4
#define am2	3
#define vd2	2

#define vmP 9
#define vdP 8

// Funcoes de Setup
void setup()
{
  // Configuracao dos pinos como saida
  pinMode(vm1, OUTPUT);
  pinMode(am1, OUTPUT);
  pinMode(vd1, OUTPUT);

  pinMode(vm2, OUTPUT);
  pinMode(am2, OUTPUT);
  pinMode(vd2, OUTPUT);

  pinMode(vmP, OUTPUT);
  pinMode(vdP, OUTPUT);

// PRESET - VERMELHO TUDO
  digitalWrite(vm1, HIGH);
  digitalWrite(am1, LOW);
  digitalWrite(vd1, LOW);

  digitalWrite(vm2, HIGH);
  digitalWrite(am2, LOW);
  digitalWrite(vd2, LOW);

  digitalWrite(vmP, HIGH); // vermelho pedestre
  digitalWrite(vdP, LOW);  // verde pedestre

  delay(2000);
}

// Ciclo de Loop - Funcoes a Repetir
void loop()
{
// VERDE RUA 1
  digitalWrite(vm1, LOW);
  digitalWrite(am1, LOW);
  digitalWrite(vd1, HIGH);
    
  digitalWrite(vm2, HIGH);
  digitalWrite(am2, LOW);
  digitalWrite(vd2, LOW);
  digitalWrite(vmP, HIGH);//vermelho pedestre
  digitalWrite(vdP, LOW);//verde pedestrE
  delay(2000);

// AMARELO RUA 1
  digitalWrite(vm1, LOW);
  digitalWrite(am1, HIGH);
  digitalWrite(vd1, LOW);
    
  digitalWrite(vm2, HIGH);
  digitalWrite(am2, LOW);
  digitalWrite(vd2, LOW);
  digitalWrite(vmP, HIGH);//vermelho pedestre
  digitalWrite(vdP, LOW);//verde pedestre
  delay(1000);

// VERMELHO TUDO
  digitalWrite(vm1, HIGH);
  digitalWrite(am1, LOW);
  digitalWrite(vd1, LOW);
  
  digitalWrite(vm2, HIGH);
  digitalWrite(am2, LOW);
  digitalWrite(vd2, LOW);
  
  digitalWrite(vmP, HIGH); // vermelho pedestre
  digitalWrite(vdP, LOW);  // verde pedestre
  delay(1000);
  

  // VERDE PEDESTRE
  digitalWrite(vm1, HIGH);
  digitalWrite(am1, LOW);
  digitalWrite(vd1, LOW);

  digitalWrite(vm2, HIGH);
  digitalWrite(am2, LOW);
  digitalWrite(vd2, LOW);

  digitalWrite(vmP, LOW);  // vermelho pedestre
  digitalWrite(vdP, HIGH); // verde pedestre
  delay(2000);


  // VERMELHO PEDESTRE
  digitalWrite(vmP, HIGH); // vermelho pedestre
  digitalWrite(vdP, LOW);  // verde pedestre
  delay(1000);
  
// VERDE RUA 2
  digitalWrite(vm1, HIGH);
  digitalWrite(am1, LOW);
  digitalWrite(vd1, LOW);
  
  digitalWrite(vm2, LOW);
  digitalWrite(am2, LOW);
  digitalWrite(vd2, HIGH);
  
  digitalWrite(vmP, HIGH); // vermelho pedestre
  digitalWrite(vdP, LOW);  // verde pedestre
  delay(2000);

// AMARELO RUA 2
  digitalWrite(vm1, HIGH);
  digitalWrite(am1, LOW);
  digitalWrite(vd1, LOW);
  
  digitalWrite(vm2, LOW);
  digitalWrite(am2, HIGH);
  digitalWrite(vd2, LOW);
  
  digitalWrite(vmP, HIGH);//vermelho pedestre
  digitalWrite(vdP, LOW);//verde pedestre
  delay(1000);

// VERMELHO TUDO
  digitalWrite(vm1, HIGH);
  digitalWrite(am1, LOW);
  digitalWrite(vd1, LOW);
  
  digitalWrite(vm2, HIGH);
  digitalWrite(am2, LOW);
  digitalWrite(vd2, LOW);
  
  digitalWrite(vmP, HIGH); // vermelho pedestre
  digitalWrite(vdP, LOW);  // verde pedestre
  delay(1000);

  
  // VERDE PEDESTRE
  digitalWrite(vm1, HIGH);
  digitalWrite(am1, LOW);
  digitalWrite(vd1, LOW);

  digitalWrite(vm2, HIGH);
  digitalWrite(am2, LOW);
  digitalWrite(vd2, LOW);

  digitalWrite(vmP, LOW);  // vermelho pedestre
  digitalWrite(vdP, HIGH); // verde pedestre
  delay(2000);


  // VERMELHO PEDESTRE
  digitalWrite(vmP, HIGH); // vermelho pedestre
  digitalWrite(vdP, LOW);  // verde pedestre
  delay(1000);
}