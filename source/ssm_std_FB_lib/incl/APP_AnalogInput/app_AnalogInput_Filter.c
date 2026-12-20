/***************************************************************
Description :

 This is a 1st LPF(Low Pass Filter) function block, input data/factor/ts to
calculat dataout


-----------------------------------------------------------------------------------------------------------------------------------------

Interface Parameters:

[-in-]

uint16_t dataIn,   		// data input
uint16_t filterFactor,  // LPF factor
uint16_t sampleTs,      // sample time Ts

[-out-]
uint16_t dataOut


------------------------------------------------------------------------------------------------------------------------------------------
Change notice

Date-> 2026/01/13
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


// 定義低通濾波器結構體
typedef struct {
    float alpha;
    float prev_output;
    int initialized;
} LowPassFilter;


// 初始化
static void _lpf_init(LowPassFilter *filter, float alpha) {
    filter->alpha = alpha;
    filter->prev_output = 0.0f;
    filter->initialized = 0;
}

// 更新濾波器
static float _lpf_update(LowPassFilter *filter, float input) {
    if (!filter->initialized) {
        filter->prev_output = input;  // 第一筆直接輸出
        filter->initialized = 1;
        return input;
    }

    if(filter->alpha > 10.0f) filter->alpha = 10.0f;

    float output = filter->alpha * input +
                   (10.0f - filter->alpha) * filter->prev_output;
    output/= 10.0;
        
    filter->prev_output = output;
    return output;
}

static LowPassFilter _LPFfilter_;
/*****************************************************************************************
FB Description :
         This is a get data LPF function block, input data to calculate dataout

Interface Parameters:
[-in-]
uint16_t dataIn,
uint16_t filter_alpha,
uint16_t sampleTs,
uint16_t _init_

[-out-]
float dataOut 			  // after calculating data out 
----------------------------------------------------------------------------------------*/
MY_API uint16_t app_fb_analog_input_LPFfilter(uint16_t dataIn, uint16_t filter_alpha,
                                       uint16_t sampleTs, uint16_t _init_) {
    uint16_t dataOut = 0;

    if (_init_ == 0) {
        // init filter 
        _lpf_init(&_LPFfilter_, (float)filter_alpha);
        // update low pass filter
        dataOut = (uint16_t)_lpf_update (&_LPFfilter_ , (float)(dataIn) ) ;  
    }
    else
    {
        // update low pass filter
        dataOut = (uint16_t)_lpf_update (&_LPFfilter_ , (float)(dataIn) ) ;
    } 

    return dataOut ;	
}

//------------------------------------------------------------------------------------//
// C++ compatibility
#ifdef __cplusplus
}
#endif
//------------------------------------------------------------------------------------//
