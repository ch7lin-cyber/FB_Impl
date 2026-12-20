/***************************************************************
Description : 
	app analog Input Limit Check header.

	author : CH.
	
	modify :
			0.setup first version , ch@2026/05/23
			1.change ..........

	version: V0001
	

***************************************************************/
#ifndef SSM_STD_FB_APP_ANALOG_INPUT_LIMIT_CHECK_H_
#define SSM_STD_FB_APP_ANALOG_INPUT_LIMIT_CHECK_H_

#include "../ssm_std_define.h"


//------------------------------------------------------------------------------------//
// C++ compatibility
#ifdef __cplusplus
extern "C" {
#endif
//------------------------------------------------------------------------------------//


int16_t app_fb_analog_input_limitCheck(int16_t dataIn, int16_t _minLimit,
                                       int16_t _maxLimit);



//------------------------------------------------------------------------------------//
// C++ compatibility
#ifdef __cplusplus
}
#endif
//------------------------------------------------------------------------------------//
#endif  // SSM_STD_FB_APP_ANALOG_INPUT_LIMIT_CHECK_H





