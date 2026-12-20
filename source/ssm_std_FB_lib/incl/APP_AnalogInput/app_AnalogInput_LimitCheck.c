/***************************************************************
Description :

 This is a limit check function block.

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
         This is a limit check function block.

Interface Parameters:
[-in-]
int16_t dataIn,
int16_t _minLimit,
int16_t _maxLimit,

[-out-]
int16_t dataOut 			  // after calculating data out 
----------------------------------------------------------------------------------------*/

int16_t app_fb_analog_input_limitCheck(int16_t dataIn, int16_t _minLimit,
                                       int16_t _maxLimit){
	int16_t dataOut = 0;
  
    if(dataIn < _minLimit)
    {
        dataOut = _minLimit;
    }
    else if(dataIn > _maxLimit)
    {
        dataOut = _maxLimit;
    }
    else
    {
        dataOut = dataIn;
    }

    return dataOut ;	
}

//------------------------------------------------------------------------------------//
// C++ compatibility
#ifdef __cplusplus
}
#endif
//------------------------------------------------------------------------------------//
