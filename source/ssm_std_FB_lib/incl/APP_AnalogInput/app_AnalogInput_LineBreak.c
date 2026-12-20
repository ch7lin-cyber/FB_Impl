/***************************************************************
Description :

 This is a Line break function block.

-----------------------------------------------------------------------------------------------------------------------------------------



------------------------------------------------------------------------------------------------------------------------------------------
Change notice

Date-> 2026/05/05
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


/*****************************************************************************************
FB Description :
         This is a line break function block.

Interface Parameters:
[-in-]
int16_t dataIn,
int16_t _minLimit,
int16_t _maxLimit,

[-out-]
int16_t dataOut 			  // after calculating data out 
----------------------------------------------------------------------------------------*/

int16_t app_fb_analog_input_lineBreak(int16_t dataInBreak, int16_t dataOutBreak, int16_t dataIn,int16_t dataOut, int16_t lineBreak_stage)
{

                                       

    return 1 ;	
}

//------------------------------------------------------------------------------------//
// C++ compatibility
#ifdef __cplusplus
}
#endif
//------------------------------------------------------------------------------------//
