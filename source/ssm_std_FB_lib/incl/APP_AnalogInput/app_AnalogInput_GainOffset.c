/***************************************************************
Description :

 This is a gain/offset function block.

-----------------------------------------------------------------------------------------------------------------------------------------


------------------------------------------------------------------------------------------------------------------------------------------
Change notice

Date-> 2026/05/26
[ADD] 1. The first version sets up.

[MODIFY] 1. The first version sets up.

[DELETE] 1. The first version sets up.

**************************************************************************************/
// Include header file
#include "../ssm_std_FB_lib.h"


//------------------------------------------------------------------------------------//
// C++ compatibility
#ifdef __cplusplus
extern "C" {
#endif
//------------------------------------------------------------------------------------//


/*****************************************************************************************
FB Description :
         This is a gain/offset function block.

Interface Parameters:
[-in-]
int16_t dataIn,
int16_t gain,
int16_t offset,
[-out-]
int16_t dataOut 			  // after calculating data out 
----------------------------------------------------------------------------------------*/

MY_API int16_t app_fb_analog_input_s16_gainOffset(int16_t dataIn, int16_t gain, int16_t offset){
	int16_t dataOut = 0;
  
    dataOut = (int16_t)((int32_t)dataIn * gain / 1000 + offset);
    return dataOut ;
}


MY_API int32_t app_fb_analog_input_s32_gainOffset(int16_t dataIn, int16_t gain, int16_t offset){
	int32_t dataOut = 0;
  
    dataOut = ((int32_t)dataIn * (int32_t)gain / 1000 + (int32_t)offset);
    return dataOut ;
}


//------------------------------------------------------------------------------------//
// C++ compatibility
#ifdef __cplusplus
}
#endif
//------------------------------------------------------------------------------------//
