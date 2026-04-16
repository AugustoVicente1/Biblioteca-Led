Biblioteca para controle de LED com arduino e micromicrocontroladores.

A classe `Led` permite 

*Ligar LED
*Ligar LED por um tempo determinado
*Alternar o estado do LED 
*Piscar LED com uma frequencia
*Piscar LED com uma frequencia e repetiçao determinada
*Desligar LED 

O método `update()` deve sempre ser chamado dentro do `loop()`, pois o funcionamento é não bloqueante.
(isto é, ela sempre atualiza e verifica o estado do programa).


## Estrutura da biblioteca 

```text

├─LED/
├library.json
├LICENSE
├README.md
├─src/
│ ├─LED.h
│ └─LED.cpp
├─PlatformIO
├Examples/
├Alternar estado do LED 
├Fazer LED piscar contínuo
├Fazer LED piscar determinadas vezes
├Ligar LED
├Ligar LED por determinado tempo