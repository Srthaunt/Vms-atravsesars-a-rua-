# Vamos Atravessar a Rua

## este projeto representa um semáforo de pedestre e seu comportamento.

## técnologias ultilizadas
-Wokiwi/Vscode
-Linguagem C
-ESP32
-FReeRTOS

## Funcionalidade
-Alternância de estados (parar/anvançaar/cuidado)

## Como executar
1 Abrir o main.c do projeto
2 Trascrevelo para um simulador/ ou fazer o dowlnoad para o ESP32
3 Rodar no simulador ou no ESP

## como funciona
-Após o comando de ligar
- impede a travessia
- aguarda um tempo
- libera a travessia
- agurda um tempo
- aciona o led vermelho em forma de atenção
- volta ao estado inicial em repetição

## Bibliotecas Ultilizadas
-include <stdio.h>
-include "freertos/FreeRTOS.h"
-include "freertos/task.h"
-include "driver/gpio.h"

