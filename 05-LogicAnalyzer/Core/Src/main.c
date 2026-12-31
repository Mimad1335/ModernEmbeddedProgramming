#include "stm32c031.h"

#define LD4_PIN 5U //PortA Pin5, CN5
#define LD5_PIN 6U //PortA Pin6

void delay(void){
	int volatile counter = 0;
	
	while(counter < 1000000){
		++counter;
	}
}

int main(void){
	
	RCC_IOPENR_R |= (1U << 0U); //Open Clock to GPIOA
	
	GPIOA_MODER_R &= ~((3U << 2U*LD4_PIN) | (3U << 2U*LD5_PIN)); //Deaktivate Pins 5 and 6
	GPIOA_MODER_R |= ((1U << 2U*LD4_PIN) | (1U << 2U*LD5_PIN)); //Setting Pins 5 and 6 as output
	GPIOA_OTYPER_R &= ~((1U << LD4_PIN) | (1U << LD5_PIN)); //Setting Pins 5 and 6 to push-pull
	GPIOA_OSPEEDR_R &= ~((3U << 2U*LD4_PIN) | (3U << 2U*LD5_PIN)); //Clear Pins 5 and 6
	GPIOA_OSPEEDR_R |= ((1U << 2U*LD4_PIN) | (1U << 2U*LD5_PIN)); //Setting Pins 5 and 6 as Low Speed
	GPIOA_PUPDR_R &= ~((3U << 2U*LD4_PIN) | (3U << 2U*LD5_PIN)); //Set Pins 5 and 6 to 00, no pull-up, pull-down
	
	GPIOA_BSRR_R = (1U << LD4_PIN);
	
	while(1){
		GPIOA_BSRR_R = (1U << LD5_PIN);
		
		delay();
		
		GPIOA_BSRR_R = (1U << (LD5_PIN + 16U));
		
		delay();
		
	}
	
	//return 0;  //unreachable code
}