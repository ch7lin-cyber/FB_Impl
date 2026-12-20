
/***************************************************************
Description : 
	This is a user logic program application.


------------------------------------------------------------------------------------------------------------------------------------------
Change notice:

Date-> 2026/05/13
[ADD] 1. The first version sets up. 

[MODIFY] 1. The first version sets up. 

[DELETE] 1. The first version sets up. 

**************************************************************************************/


#include "../../ssm_std_FB_lib.h"


//------------------------------------------------------------------------------------//
// C++ compatibility // DO NOT DELETE
#ifdef __cplusplus
extern "C" {
#endif
//------------------------------------------------------------------------------------//
#define OPERATOR_OFF    0
#define OPERATOR_AND    1
#define OPERATOR_OR     2
#define OPERATOR_XOR    3
/*-----------------------------------------------------------------------------------------------------------------------------------------
FB Description : 
	This is user logic functionction Block

Interface Parameters:
[-in-]
uint16_t logic_type 
uint16_t *_input
uint16_t *_input_rev_ 
uint16_t logic_resultOut_rev 

[-out-]
uint16_t  logic_result 			  // return result


----------------------------------------------------------------------------------------*/
MY_API uint16_t app_fb_user_logic(uint16_t logic_type, uint16_t *_input,uint16_t *_input_rev_, uint16_t logic_resultOut_rev )
{	
    // put code here
	uint16_t logic_result = 0 ;

    //----bit check--------
    for(uint16_t _cnt_ = 0; _cnt_ < 4 ; _cnt_++ )
    {
        //bit check
        _input[_cnt_] &= 0x0001 ;
        _input_rev_[_cnt_] &= 0x0001 ;
        //---input reverse---------------------//
        if( _input_rev_[_cnt_] == 1 )
            _input[_cnt_] = !_input[_cnt_] ;
    }

    //-- operate ----------  0=OFF; 1=AND; 2=OR; 3=XOR; 4=NA; 5=NA
    switch(logic_type)
    {
        default:
        case OPERATOR_OFF:
            logic_result = 0 ;
            break;
            
        case OPERATOR_AND:
            logic_result = (_input[0] & _input[1]) & (_input[2] & _input[3]);
            break;

        case OPERATOR_OR:
            logic_result = (_input[0] | _input[1]) | (_input[2] | _input[3]);
            break;

        case OPERATOR_XOR :
            logic_result = (_input[0] ^ _input[1]) ^ (_input[2] ^ _input[3]);
            break;
    }

    //---output reverse------------------------------------//
    if((logic_resultOut_rev&0x0001) == 0x0001)
        logic_result = !logic_result;

    return  logic_result ;
}









//------------------------------------------------------------------------------------//
// C++ compatibility
#ifdef __cplusplus
}
#endif
//------------------------------------------------------------------------------------//


