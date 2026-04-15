#include "LED.h"

// classe :: objeto
Led::Led(uint8_t pin) // Método Construtor!!!
{
    pino = pin;
    estado = LOW;
    pinMode(pino, OUTPUT);
}

void Led::ligar()
{
    estadoPiscar = false; //reseta os valores
    desligarPorTempo = false; // reseta os valores
    estado = HIGH;
    // digitalWrite(pino, HIGH);     função caso não estivessemos usando método de código limpo
}

void Led::ligar(uint32_t tempoLigado_ms)
{
    estado = HIGH;
    desligarPorTempo = true;
    desligarNoMomento = millis() + tempoLigado_ms;
}

void Led::desligar()
{
    estadoPiscar = false;
    desligarPorTempo= false;
    estado = LOW;
}

void Led::alternar()
{
    estado = !estado;
}

void Led::update()
{
    if (desligarPorTempo)
    {
        if (millis() >= desligarNoMomento)

        {
            estado = LOW;
            desligarPorTempo = false;
        }
    }
    if (estadoPiscar)
    {
        funcaoPiscar();
    }

    digitalWrite(pino, estado);
}

bool Led::getEstado()
{
    // posso dar condições para este comando.
    return estado;
}

uint8_t Led::getPino()
{
    return pino;
}

void Led::setEstado(bool estado)
{
    this->estado = estado;
}

void Led::piscar()
{
    estadoPiscar = true;
    tempoEspera = 500;
    tempoAnteriorPiscar = millis();
    estado = HIGH;
}

void Led::piscar(float frequencia)

{
    estadoPiscar = true;
    tempoEspera = (1000.0f / (2.0f * frequencia)); // 0.f é para ser float
    tempoAnteriorPiscar = millis();
    estado = HIGH;
}

void Led::piscar(float frequencia, uint16_t repeticoes)

{
    estadoPiscar = true;
    tempoEspera = (1000.0f / (2.0f * frequencia)); // 0.f é para ser float
    tempoAnteriorPiscar = millis();
    estado = HIGH;
    this->repeticoes = repeticoes * 2;
}

void Led::funcaoPiscar()
{
    if (millis() - tempoAnteriorPiscar >= tempoEspera)
    {
        estado = !estado;
        tempoAnteriorPiscar = millis();

        if (millis() - tempoAnteriorPiscar >= tempoEspera)
        {

            estado = !estado;
            tempoAnteriorPiscar = millis();

            if (repeticoes > 0)
            {
                repeticoes--;
                if (repeticoes == 0)
                {
                    estadoPiscar = false;
                    estado = LOW;
                }
            }
        }
    }
}
