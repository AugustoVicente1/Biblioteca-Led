//Augusto Vicente
//Fazer o LED acender
//Esse exemplo explica como fazer o led acender e permanecer ligado.

#include <Arduino.h>
#include "LED.h"

Led led1 (45);

void setup 
{
    led1.ligar(); //faz o led acender 
}

void loop ()
{
    led1.update();
}