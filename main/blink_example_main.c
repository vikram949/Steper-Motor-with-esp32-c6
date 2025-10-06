#include <stdio.h>
#include "freertos/FreeRTOS.h"
#include "freertos/task.h"
#include "driver/gpio.h"
#include "esp_log.h"
#include "sdkconfig.h"

const int step = 2;
const int dir  = 3;
const int rst  = 4;

void app_main(void)
{
    // Pins configure as OUTPUT
    gpio_reset_pin(step);
    gpio_set_direction(step, GPIO_MODE_OUTPUT);

    gpio_reset_pin(dir);            // Correct spelling
    gpio_set_direction(dir, GPIO_MODE_OUTPUT);

    gpio_reset_pin(rst);            // Correct spelling
    gpio_set_direction(rst, GPIO_MODE_OUTPUT);

    // Initial states
    gpio_set_level(dir, 0);   // DIR LOW
    gpio_set_level(rst, 1);   // RST HIGH (driver enabled)
    gpio_set_level(step, 0);  // STEP LOW initially

    // Motor 200 steps
    for(int i = 0; i < 2000; i++)
    {
        printf("motor is reverse ");
        gpio_set_level(step, 1);   // STEP HIGH
      esp_rom_delay_us(800);
        gpio_set_level(step, 0);   // STEP LOW
        esp_rom_delay_us(800);
    }
      gpio_set_level(dir, 1);
      for(int i = 0; i < 2000; i++)
    {
        printf("motor is reverse ");
       
        gpio_set_level(step, 1);   // STEP HIGH
      esp_rom_delay_us(800);
        gpio_set_level(step, 0);   // STEP LOW
        esp_rom_delay_us(800);
    }
}
