//****************************************************************/
//Description : 
//	app analog Input Line Break header.

//	author : XXX
	
//	modify :
//			 XXX  @2026/05/06
//			1.change 

//	version: V. 0x0001
	

//***************************************************************/
#ifndef SSM_STD_FB_APP_ANALOG_INPUT_LINEBREAK_H_
#define SSM_STD_FB_APP_ANALOG_INPUT_LINEBREAK_H_
#include "../ssm_std_define.h"

//------------------------------------------------------------------------------------//
// C++ compatibility
#ifdef __cplusplus
extern "C" {
#endif
//------------------------------------------------------------------------------------//

int16_t app_fb_analog_input_lineBreak(int16_t dataInBreak, int16_t dataOutBreak, int16_t dataIn, int16_t dataOut, int16_t lineBreak_stage);

//------------------------------------------------------------------------------------//
// C++ compatibility
#ifdef __cplusplus
}
#endif
//------------------------------------------------------------------------------------//
#endif  // SSM_STD_FB_APP_ANALOG_INPUT_LINEBREAK_H_









