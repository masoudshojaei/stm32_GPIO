/*
 * gpio.h
 *
 *  Created on: Jun 11, 2026
 *      Author: shoja
 */

#ifndef INC_GPIO_H_
#define INC_GPIO_H_

void LED_init (void);
void LED_Blink_Fast(void);
void BUTTON_init_PC13(void);
uint8_t BUTTON_read_PC13(void);
void LED_RESET(void);
#endif /* INC_GPIO_H_ */
