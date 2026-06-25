/*
 * gpio.c
 *
 *  Created on: Jun 11, 2026
 *      Author: shoja
 */

#include "stm32f4xx.h"

void LED_init (void)
{
    // Enable GPIOA clock
    RCC->AHB1ENR |= (1U << 0); // Enable clock for GPIOA

    // --- PA5 configuration ---

    // MODER5 = 01 (output)
    GPIOA->MODER &= ~(3U <<10); // Clear MODER5 bits
    GPIOA->MODER |= (1U <<10);  // Set MODER5 to 01 (output)

    // OTYPER5 = 0 (push-pull)
    GPIOA->OTYPER &= ~(1U <<5); // Set OTYPER5 to 0 (push-pull)

    // OSPEEDR5 = 00 (low speed)
    GPIOA->OSPEEDR &= ~(3U <<10); // Set OSPEEDR5 to 00 (low speed)

    // PUPDR5 = 00 (no pull-up, no pull-down)
    GPIOA->PUPDR &= ~(3U <<10); // Set PUPDR5 to 00 (no pull-up, no pull-down)  
}
void LED_Blink_Fast(void)
{
    GPIOA->ODR ^= (1U << 5); // Toggle PA5
    for (volatile int i = 0; i < 50000; i++); // Delay

}
void BUTTON_init_PC13(void)
{
    // Enable GPIOC clock
    RCC->AHB1ENR |= (1U << 2); // Enable clock for GPIOC

    // --- PC13 configuration ---

    // MODER13 = 00 (input)
    GPIOC->MODER &= ~(3U << 26); // Clear MODER13 bits

    // PUPDR13 = 10 (pull-up)
    GPIOC->PUPDR &= ~(3U << 26); // Clear PUPDR13 bits
    GPIOC->PUPDR |= (1U << 26);  // Set PUPDR13 to 01 (pull-up)
}
uint8_t BUTTON_read_PC13(void)
{
    return (GPIOC->IDR & (1U << 13)) ? 1 : 0; // Return 1 if button is pressed, else return 0
}
void LED_RESET(void)
{
    GPIOA->ODR &= ~(1U << 5); // Reset PA5 (turn off LED)
}