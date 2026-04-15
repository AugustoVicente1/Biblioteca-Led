//Augusto Vicente
//Fazer o LED se manter ligado por "x" segundos e depois desliga
//Esse exemplo faz o led acender e se manter ligado por "x" segundos e apos o tempo desliga.
#include <Arduino.h>
#include "LED.h"

Led led1 (45);

void setup ()
{
led1.ligar(5000); //seleciona o tempo que voce quer manter ligado
led1.desligar(); //desligar o led apos o tempo
}

void loop ()
{
    led1.update();
}
