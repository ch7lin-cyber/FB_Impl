/***************************************************************
Description :

 This is a Digital output function block.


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


// 定義結構體
typedef struct {
    int a;
    int b;
    int c;
} digitalOutput;


// 初始化
static void _digitalOutput_init(digitalOutput *_digital_, int a) {
    _digital_->a = a;
    _digital_->b = 0;
    _digital_->c = 0;
}

// 更新
static float _digitalOutput_update(digitalOutput *_digital_, float input) {
    if (!_digital_->a) {
        _digital_->b = 1;  // 第一筆直接輸出
        _digital_->c = 1;
        return _digital_->b;
    }

    int output = 1;
        
    _digital_->a = output;
    return output;
}

static digitalOutput st_digitalOutput;
/*****************************************************************************************
FB Description :
         This is a digitalOutput function block 
Interface Parameters:
[-in-]
uint16_t dataIn,
uint16_t ,
uint16_t ,
uint16_t 

[-out-]
uint16_t dataOut 			  // after calculating data out 
----------------------------------------------------------------------------------------*/
uint16_t app_fb_digitalOutput(uint16_t dataIn, uint16_t rev,uint16_t value) {


    uint16_t dataOut = 0;
    // what to do to put here

    
    return dataOut ;	
}

//------------------------------------------------------------------------------------//
// C++ compatibility
#ifdef __cplusplus
}
#endif
//------------------------------------------------------------------------------------//
