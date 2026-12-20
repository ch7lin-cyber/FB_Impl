/***************************************************************
Description : 
	app analog Input filter header.

	author : CH.
	
	modify :
			0.setup first version , ch@2026/05/23
			1.change ..........

	version: V0001
	

***************************************************************/
#ifndef SSM_STD_FB_APP_ANALOG_INPUT_FILTER_H_
#define SSM_STD_FB_APP_ANALOG_INPUT_FILTER_H_

#include "../ssm_std_define.h"


//------------------------------------------------------------------------------------//
// C++ compatibility
#ifdef __cplusplus
extern "C" {
#endif
//------------------------------------------------------------------------------------//


MY_API uint16_t app_fb_analog_input_LPFfilter(uint16_t dataIn, uint16_t filter_alpha,
                                       uint16_t sampleTs, uint16_t _init_);



//------------------------------------------------------------------------------------//
// C++ compatibility
#ifdef __cplusplus
}
#endif
//------------------------------------------------------------------------------------//
#endif  // SSM_STD_FB_APP_ANALOG_INPUT_FILTER_H_





