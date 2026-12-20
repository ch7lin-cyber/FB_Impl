
/***************************************************************
Description : 
        app analog Input header.

	author : CH.
	
	modify :
			0.setup first version , ch@2026/05/23
			1.change ..........

	version: V0001
	

***************************************************************/
#ifndef SSM_STD_FB_APP_ANALOG_INPUT_H_
#define SSM_STD_FB_APP_ANALOG_INPUT_H_

#include "../ssm_std_define.h"

//------------------------------------------------------------------------------------//
// C++ compatibility
#ifdef __cplusplus
extern "C" {
#endif
//------------------------------------------------------------------------------------//


#define   ADC_DISABLED 0x00000001
#define   ADC_ERROR_02 0x00000002
#define   ADC_ERROR_03 0x00000004
#define   ADC_ERROR_04 0x00000008
#define   ADC_ERROR_05 0x00000010
#define   ADC_ERROR_06 0x00000020
#define   ADC_ERROR_07 0x00000040
#define   ADC_ERROR_08 0x00000080


uint16_t app_fb_analog_input_dataGet(bool enable, uint16_t  sensorType, uint16_t  unit, uint16_t  filterFactor, \
								 uint16_t  userGain, uint16_t  userOffset, uint16_t  cjcSelect, uint16_t  analogTopLimit,
								 uint16_t  analogBtmLimit, uint16_t  sampleTs, float * dataOut);




void my_function(int x);



//------------------------------------------------------------------------------------//
// C++ compatibility
#ifdef __cplusplus
}
#endif
//------------------------------------------------------------------------------------//
#endif  // SSM_STD_FB_APP_ANALOG_INPUT_H_
