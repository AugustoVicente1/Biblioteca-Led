//Augusto Vicente
//Fazer o LED piscar em "x" frequencia
//Esse exemplo explica como fazer o led piscar na frequencia selecionada

#include <Arduino.h>
#include "LED.h"

Led led1 (45);

void setup ()
{
led1.piscar (5f);  //para o led piscar em uma frequencia x
}

void loop()
{
  led1.update();
 
}