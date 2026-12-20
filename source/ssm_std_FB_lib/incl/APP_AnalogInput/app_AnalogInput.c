/***************************************************************
Description : 
	All about ADC application function includes.


------------------------------------------------------------------------------------------------------------------------------------------
Change notice:

Date-> 2026/01/13
[ADD] 1. The first version sets up. 

[MODIFY] 1. The first version sets up. 

[DELETE] 1. The first version sets up. 

**************************************************************************************/


#include "../ssm_std_FB_lib.h"


//------------------------------------------------------------------------------------//
// C++ compatibility
#ifdef __cplusplus
extern "C" {
#endif
//------------------------------------------------------------------------------------//

/*-----------------------------------------------------------------------------------------------------------------------------------------
FB Description : 
	 This is a get ADC data function block, input data/factor/ts to calculate dataout 

Interface Parameters:
[-in-]
bool enable,              // enable function 
uint16_t  sensorType, 	  // input sensor type
uint16_t  unit,  		  // sensor unit C / F
uint16_t  filterFactor,   // low pass filter factor
uint16_t  userGain, 	  // user gain
uint16_t  userOffset,     // user offset
uint16_t  cjcSelect,      // CJC select source
uint16_t  analogTopLimit, // analog input dataIn Top limit
uint16_t  analogBtmLimit, // analog input dataIn bottom limit

[-out-]
float dataOut 			  // after calculating data out 
----------------------------------------------------------------------------------------*/

uint16_t app_fb_analog_input_dataGet(bool enable, uint16_t  sensorType, uint16_t  unit, uint16_t  filterFactor, \
								 uint16_t  userGain, uint16_t  userOffset, uint16_t  cjcSelect, uint16_t  analogTopLimit,
								 uint16_t  analogBtmLimit, uint16_t  sampleTs, float * dataOut)
{
	float *_pv_now = 0;
	uint16_t error_status = 0;
	
	if(enable)
	{
		// call mid/HAL layer function block
		//error_status = mid_fb_AI_adc_dataGet (sensorType, unit, cjcSelect   *_pv_now);
		
		//--------
		// interface check insert here.
		// 	gADCcheck1 = *_pv_now ; 
		//--------
		
		// check analog limit
		//*_pv_now_ = app_fb_AI_limitCheck(analogTopLimit, analogBtmLimit, *_pv_now_);
		
		// user gain offset 
		//*_pv_now_ = app_fb_AI_UserGainOffset (userOffset , userGain, *_pv_now_);
		
		// user filter 
		//*_pv_now = app_fb_AI_UserFilter ( filterFactor , sampleTs, *_pv_now_);
		
		//--------
		// interface check insert here.
		// 	gADCcheck2 = *_pv_now ; 
		//--------
		
	}
	else 
	{
		*_pv_now = 0;
		error_status |= ADC_DISABLED ;
	}

	return  error_status ;
}




void my_function(int x) {}



//------------------------------------------------------------------------------------//
// C++ compatibility
#ifdef __cplusplus
}
#endif
//------------------------------------------------------------------------------------//


