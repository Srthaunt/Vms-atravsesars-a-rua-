#include <stdio.h>
#include "freertos/FreeRTOS.h"
#include "freertos/task.h"
#include "driver/gpio.h"
// João Moreno
// definir pinos
#define SemP_RED 27
#define SemP_Green 18
void app_main() {
// varáeis de estado 
  gpio_set_direction(SemP_RED, GPIO_MODE_OUTPUT);
  gpio_set_direction(SemP_Green, GPIO_MODE_OUTPUT);
int SemP_estadoatual = 0;
int SemP_vezes =  5;
  while (true) {
      switch (SemP_estadoatual) {
        // acionamento do led de sinalização vermelha ou pare
        case 0:
            printf("pare\n");
            gpio_set_level (SemP_RED,1);
            gpio_set_level (SemP_Green,0);
            vTaskDelay(5000 / portTICK_PERIOD_MS);
            SemP_estadoatual = 0;
      
        // acionamento do led de sinalização verde ou continue
        case 1:
            printf("avance\n");
            gpio_set_level (SemP_RED,0);
            gpio_set_level (SemP_Green,1);
            vTaskDelay(3000 / portTICK_PERIOD_MS);
            SemP_estadoatual = 1;
      
        // acionamento do led de sinalização vermelha em estado de cuidado
        case 3:
          printf("cuidado\n");
            for ( int i = 0; i < SemP_vezes; i++){
              gpio_set_level (SemP_RED,1);
              gpio_set_level (SemP_Green,0);
              vTaskDelay(500 / portTICK_PERIOD_MS);
              gpio_set_level (SemP_RED,0);
              vTaskDelay(500 / portTICK_PERIOD_MS);
              SemP_estadoatual = 0;
       }
    }
  }
}