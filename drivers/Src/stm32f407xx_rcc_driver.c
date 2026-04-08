/*
 * stm32f407xx_rcc_driver.c
 *
 *  Created on: Feb 25, 2026
 *      Author: emreb
 */

#include "stm32f407xx_rcc_driver.h"

/*************************************************************************************************************
* @fn 										-RCC_GetPCLK1Value
* @brief									-This function find PLL clock frequency
*
* @return									-PLL clock frequency
* @Note										-none
***************************************************************************************************************/
uint32_t RCC_GetPLLOutputClock(void){
	return 0;
}
/*************************************************************************************************************
* @fn 										-RCC_GetPCLK1Value
* @brief									-This function find APB1 clock frequency
*
* @return									-APB1 clock frequency
* @Note										-none
***************************************************************************************************************/
uint32_t RCC_GetPCLK1Value(void){

	uint32_t pclk1,SystemClk;

	uint8_t clksrc,AHBprescaler,AHBprescalerValue,APBprescaler,APBprescalerValue;

	clksrc=((RCC->CFGR >> 2) & 0x3);

	if(clksrc == 0){
		//HSI
		SystemClk=16000000;

	}
	if(clksrc==1){
		//HSE
		SystemClk=8000000;
	}
	if(clksrc==2){
		//PLL
		SystemClk=RCC_GetPLLOutputClock();
	}

	//AHB
	AHBprescaler=(RCC->CFGR >> 4) & 0xF;

	if(AHBprescaler < 8){
		AHBprescalerValue = 1;
	}
	else if(AHBprescaler >= 8){
		AHBprescalerValue=(1<<(AHBprescaler-7));
	}


	//APB
	APBprescaler=(RCC->CFGR >> 10) & 0x7;

	if(APBprescaler < 4){
		APBprescalerValue = 1;
	}
	else if(APBprescaler >= 4){
		APBprescalerValue=(1<<(APBprescaler-3));
	}


	pclk1=((SystemClk/AHBprescalerValue)/APBprescalerValue);

	return pclk1;

}
/*************************************************************************************************************
* @fn 										-RCC_GetHCLKValue
* @brief									-This function find AHB1 clock frequency
*
* @return									-AHB1 clock frequency
* @Note										-none
***************************************************************************************************************/
uint32_t RCC_GetHCLKValue(void) {

	uint32_t hclk1,SystemClk;

	uint8_t clksrc,AHBprescaler,AHBprescalerValue;

	clksrc=((RCC->CFGR >> 2) & 0x3);

	if(clksrc == 0){
		//HSI
		SystemClk=16000000;

	}
	if(clksrc==1){
		//HSE
		SystemClk=8000000;
	}
	if(clksrc==2){
		//PLL
		SystemClk=RCC_GetPLLOutputClock();
	}

	//AHB
	AHBprescaler=(RCC->CFGR >> 4) & 0xF;

	if(AHBprescaler < 8){
		AHBprescalerValue = 1;
	}
	else if(AHBprescaler >= 8){
		AHBprescalerValue=(1<<(AHBprescaler-7));
	}


	hclk1=(SystemClk/AHBprescalerValue);

	return hclk1;

}
/*************************************************************************************************************
* @fn 										-RCC_GetPCLK1Value
* @brief									-This function find APB1 clock frequency
*
* @return									-APB1 clock frequency
* @Note										-none
***************************************************************************************************************/
uint32_t RCC_GetPCLK2Value(void){

	uint32_t pclk2,SystemClk;

	uint8_t clksrc,AHBprescaler,AHBprescalerValue,APBprescaler,APBprescalerValue;

	clksrc=((RCC->CFGR >> 2) & 0x3);

	if(clksrc == 0){
		//HSI
		SystemClk=16000000;

	}
	if(clksrc==1){
		//HSE
		SystemClk=8000000;
	}
	if(clksrc==2){
		//PLL
		SystemClk=RCC_GetPLLOutputClock();
	}

	//AHB
	AHBprescaler=(RCC->CFGR >> 4) & 0xF;

	if(AHBprescaler < 8){
		AHBprescalerValue = 1;
	}
	else if(AHBprescaler >= 8){
		AHBprescalerValue=(1<<(AHBprescaler-7));
	}


	//APB
	APBprescaler=(RCC->CFGR >> 13) & 0x7;

	if(APBprescaler < 4){
		APBprescalerValue = 1;
	}
	else if(APBprescaler >= 4){
		APBprescalerValue=(1<<(APBprescaler-3));
	}


	pclk2=((SystemClk/AHBprescalerValue)/APBprescalerValue);

	return pclk2;

}
