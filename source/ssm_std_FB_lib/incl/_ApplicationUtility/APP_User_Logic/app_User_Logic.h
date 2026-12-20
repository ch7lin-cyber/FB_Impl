/***************************************************************
Description : 
	This is a user logic program application header.

	author : CH.
	
	modify :
			0.setup first version , ch@2026/05/23
			1.change ..........

	version: V0001
	

***************************************************************/
#ifndef SSM_STD_FB_APP_USER_LOGIC_CODE_H_
#define SSM_STD_FB_APP_USER_LOGIC_CODE_H_

#include "../../ssm_std_define.h"



//------------------------------------------------------------------------------------//
// C++ compatibility  // DO NOT DELETE
#ifdef __cplusplus
extern "C" {
#endif
//------------------------------------------------------------------------------------//
// extern your program for others use.
MY_API uint16_t app_fb_user_logic(uint16_t logic_type, uint16_t *_input, uint16_t *_input_rev_, uint16_t logic_resultOut_rev);

//------------------------------------------------------------------------------------//
// C++ compatibility
#ifdef __cplusplus
}
#endif
//------------------------------------------------------------------------------------//
#endif  // SSM_STD_FB_APP_USER_LOGIC_CODE_H_




