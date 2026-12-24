#include <stdint.h>

int TIME = 5000000;

int main(void){
	//Adresse von Register RCC_IOPENR
	volatile uint32_t* RCC_IOPENR = (uint32_t*)0x40021034U;
	//GPIOA öffnen
	*RCC_IOPENR |= 0x01U;
	
	//GPIOA als Ausgabe aktivieren
	volatile uint32_t* GPIOA_MODE = (uint32_t*) 0x50000000U;
	*GPIOA_MODE &= ~0xC00U;  //zuerst alle Bits deaktivieren
	*GPIOA_MODE |= 0x400U;   //danach nur bit10 aktivieren
	
	
	//Strom in den Port einspeisen
	volatile uint32_t* GPIOA_OTYPER = (uint32_t*) 0x50000004U;
	*GPIOA_OTYPER &= ~0x20U;
	
	//GPIOA_OSPEEDR geschwindigkeit als Low Speed aktivieren
	volatile uint32_t* GPIOA_OSPEEDR = (uint32_t*) 0x50000008U;
	*GPIOA_OSPEEDR &= ~0xC00U;  //zuerst alle Bits deaktivieren
	*GPIOA_OSPEEDR |= 0x400U;   //danach nur bit10 aktivieren
	
	
	//GPIOA_PUPDR, kein pull-up, kein pull-down
	volatile uint32_t* GPIOA_PUPDR = (uint32_t*) 0x5000000CU;
	*GPIOA_PUPDR &= ~0xC00U;  //alle Bits deaktivieren
	
	//GPIOA_BSRR
	volatile uint32_t* GPIOA_BSRR = (uint32_t*) 0x50000018U;
	
	while(1){
		*GPIOA_BSRR = 0x20U; //PA5 setzen 
		
		int counter = 0;        //ein bischen warten
		while(counter < TIME){
			++counter;
		}
		
		*GPIOA_BSRR = 0x200000U; //PA5 zurücksetzen
		
		counter = 0;        //ein bischen warten
		while(counter < TIME){
			++counter;
		}
	}
	
	//return 0; Code nicht erreichbar
}