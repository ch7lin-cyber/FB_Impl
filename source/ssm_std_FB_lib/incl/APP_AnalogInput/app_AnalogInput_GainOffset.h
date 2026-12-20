/***************************************************************
Description : 
	app analog Input Limit Check header.

	author : CH.
	
	modify :
			0.setup first version , ch@2026/05/23
			1.change ..........

	version: V0001
	

***************************************************************/
#ifndef SSM_STD_FB_APP_ANALOG_INPUT_GAINOFFSET_H_
#define SSM_STD_FB_APP_ANALOG_INPUT_GAINOFFSET_H_

#include "../ssm_std_define.h"


//------------------------------------------------------------------------------------//
// C++ compatibility
#ifdef __cplusplus
extern "C" {
#endif
//------------------------------------------------------------------------------------//


MY_API int16_t app_fb_analog_input_s16_gainOffset(int16_t dataIn, int16_t gain, int16_t offset);
MY_API int32_t app_fb_analog_input_s32_gainOffset(int16_t dataIn, int16_t gain, int16_t offset);

//------------------------------------------------------------------------------------//
// C++ compatibility
#ifdef __cplusplus
}
#endif
//------------------------------------------------------------------------------------//
#endif  // SSM_STD_FB_APP_ANALOG_INPUT_GAINOFFSET_H





