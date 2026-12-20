#include "DL_SSM_FB_Impl.h"
#include "ssm_std_FB_lib.h"


using namespace IEC;
//----------------------------------------------------------------------------------------------------------------//
//--------------------------------------------------------------------------//
// FUNCTION_BLOCK DFB_myCtest

void IEC::DL_SSM_FB_LIB::DFB_myCtest::__Init()
{
	SV = 0;
	PV = 0;
	ff_pwm = 0;
	ff_offset = 0;
	MV1 = 0;
    pidOutput = 0;
    error = 0;

}
void IEC::DL_SSM_FB_LIB::DFB_myCtest::__Process(
    INT &C_test_stage_, /*VAR_IN_OUT*/
    DINT &C_test_count_ /*VAR_IN_OUT*/
    )
{
  C_test_stage = &C_test_stage_;
  C_test_count = &C_test_count_;
	// write your code here



    static int32_t outputpp =0;

    if(*C_test_stage == 1)
    {
        Heater_Control_Init();
        *C_test_stage = 3;
    }
    else if(*C_test_stage == 3)
    {

        Heater_myAdptiveControl(PV, SV , &pidOutput , &ff_pwm , &ff_offset ,&MV1);
      
        outputpp++;
        *C_test_count = outputpp;
        
      //  MV1 = pidOutput + ff_pwm + ff_offset;
/*
        ff_pwm = myCoutput.ff_pwm;
	    ff_offset = myCoutput.ff_offset;
        error = myCoutput.error;
        pidOutput = myCoutput.pid_output;
        MV1 = myCoutput.output;
        */
    }

}


//--------------------------------------------------------------------------//
// FUNCTION_BLOCK DFB_APP_USER_ON_DELAY
void IEC::DL_SSM_FB_LIB::DFB_APP_USER_ON_DELAY::__Init()
{
    inputStatus = 0;
    timeBase = 0;
    delayTime = 0;
    output = 0;

    
}
void IEC::DL_SSM_FB_LIB::DFB_APP_USER_ON_DELAY::__Process() {
 
    static ON_DELAY_t onDelayFB;
    onDelayFB.output = (bool)output;
    onDelayFB.prevInput = (bool)inputStatus;

    output = app_fb_user_OnDelay( (ON_DELAY_t*)&onDelayFB, (bool)inputStatus, delayTime, timeBase);


}

// FUNCTION_BLOCK DFB_APP_USER_OFF_DELAY
void IEC::DL_SSM_FB_LIB::DFB_APP_USER_OFF_DELAY::__Init()
{
    inputStatus = 0;
    timeBase = 0;
    delayTime = 0;
    output = 0;
    
}
void IEC::DL_SSM_FB_LIB::DFB_APP_USER_OFF_DELAY::__Process() {
 
    static OFF_DELAY_t offDelayFB;
    offDelayFB.output = (bool)output;
    offDelayFB.prevInput = (bool)inputStatus;

    output = app_fb_user_OffDelay( (OFF_DELAY_t*)&offDelayFB, (bool)inputStatus, delayTime, timeBase);

}

//--------END----------------------------------------------------------------------------------------------------//

//--------------------------------------------------------------------------//

// FUNCTION_BLOCK DFB_APP_USER_ALARM
void IEC::DL_SSM_FB_LIB::DFB_APP_USER_ALARM::__Init()
{
    PV = 500;
    SV = 500;
    alarmMode = 1;
    alarmH_value = 10;
    alarmL_value = 10;
    alarmFunctionOption = 0;
    alarmOutput = 0;
    alarmPeakH = 0;
    alarmPeakL = 32000;
        
}
void IEC::DL_SSM_FB_LIB::DFB_APP_USER_ALARM::__Process( 
	INT& alarmClear_ /*VAR_IN_OUT*/)
{

    alarmClear = &alarmClear_;
  
    static APP_ALARM_FB_T alarmConf = {  0,0,0,0};
    APP_ALARM_FB_OUT_T alarmOut = { alarmOutput,alarmPeakH,alarmPeakL};

    app_fb_user_alarm(&alarmConf, PV, SV,
                      alarmMode,    // mode
                      alarmH_value, // AlarmH
                      alarmL_value, // AlarmL
                      alarmClear,
                      alarmFunctionOption, // Standby + Hold + Peak
                      &alarmOut);
    
    alarmOutput = alarmOut.AlarmOutput;
    alarmPeakH = alarmOut.PeakH;
    alarmPeakL = alarmOut.PeakL;
        
}
//--------END----------------------------------------------------------------------------------------------------//



// FUNCTION_BLOCK DFB_APP_USER_LOGIC
void IEC::DL_SSM_FB_LIB::DFB_APP_USER_LOGIC::__Init()
{
    input1 = 0;
    input2 = 0;
    input3 = 0;
    input4 = 0;
    input1_revEN = 0;
    input2_revEN = 0;
    input3_revEN = 0;
    input4_revEN = 0;
    logic_type = 0;
    logic_result = 0;
    logic_resultOut_rev = 0;
    
}
void IEC::DL_SSM_FB_LIB::DFB_APP_USER_LOGIC::__Process() {

    uint16_t _input[4] = {input1, input2, input3, input4};
    uint16_t _input_rev_[4] = {input1_revEN, input2_revEN, input3_revEN, input4_revEN};

    logic_result = app_fb_user_logic(logic_type, &_input[0], &_input_rev_[0], logic_resultOut_rev);
}


//--------END----------------------------------------------------------------------------------------------------//


// FUNCTION_BLOCK DFB_DIGITAL_OUTPUT_USER
void IEC::DL_SSM_FB_LIB::DFB_DIGITAL_OUTPUT_USER::__Init()
{

    dataIn = 0;
    rev = 0;
    value = 0;
    dataOut = 0;
}
void IEC::DL_SSM_FB_LIB::DFB_DIGITAL_OUTPUT_USER::__Process() {

    dataOut = app_fb_digitalOutput(dataIn,rev,value);
  
}

//--------END----------------------------------------------------------------------------------------------------//

// FUNCTION_BLOCK DFB_ANALOG_INPUT_USER_LimitCheck
void IEC::DL_SSM_FB_LIB::DFB_ANALOG_INPUT_USER_LimitCheck::__Init()
{
    dataIn = 0;
    minLimit = 0;
    maxLimit = 0;
    dataOut = 0;
}
void IEC::DL_SSM_FB_LIB::DFB_ANALOG_INPUT_USER_LimitCheck::__Process() {

    dataOut = app_fb_analog_input_limitCheck(dataIn, minLimit, maxLimit);
  
}

//--------END----------------------------------------------------------------------------------------------------//


// FUNCTION_BLOCK DFB_ANALOG_INPUT_USER_GainOffset
void IEC::DL_SSM_FB_LIB::DFB_ANALOG_INPUT_USER_GainOffset::__Init()
{
    dataIn = 0;
    gain = 0;
    offset = 0;
    dataOut = 0;
}

void IEC::DL_SSM_FB_LIB::DFB_ANALOG_INPUT_USER_GainOffset::__Process() {

    //dataOut = app_fb_analog_input_s16_gainOffset(dataIn, gain, offset);
    dataOut = app_fb_analog_input_s32_gainOffset(dataIn, gain, offset);
}

//--------END ----------------------------------------------------------------------------------------------------//


void IEC::DL_SSM_FB_LIB::DFB_ANALOG_INPUT_USER_LINEBREAK::__Init() {

    dataIn = 0;
    dataOut = 0;
    for(int d0=0;d0<16;d0++)
    {
        dataInBreak[d0] = 0;
        dataOutBreak[d0] = 0;
    }   
        
}

void IEC::DL_SSM_FB_LIB::DFB_ANALOG_INPUT_USER_LINEBREAK::__Process(
    INT &lineBreak_stage_ /*VAR_IN_OUT*/)
{
  	lineBreak_stage = &lineBreak_stage_;
    if (*lineBreak_stage == 0) {
           *lineBreak_stage = 1;
    } else {

      dataOutBreak[0] = dataInBreak[0] + 10;
      dataOutBreak[1] = dataInBreak[1] + 21;      
      dataOut = dataOutBreak[0];
    }        
}
//--------END ----------------------------------------------------------------------------------------------------//


void IEC::DL_SSM_FB_LIB::DFB_ANALOG_INPUT_USER_LPF::__Init()
{
    dataIn = 0;
    filter_alpha = 0;
    sampleTs = 0;
    dataOut = 0;
}

void IEC::DL_SSM_FB_LIB::DFB_ANALOG_INPUT_USER_LPF::__Process(
	INT& filter_stage_ /*VAR_IN_OUT*/)
{

	filter_stage = &filter_stage_;
  
    if (*filter_stage == 0)
    {
        dataOut =  app_fb_analog_input_LPFfilter(dataIn, filter_alpha, sampleTs,0);
        *filter_stage =1;
    }
    else
    {
        dataOut =  app_fb_analog_input_LPFfilter(dataIn, filter_alpha, sampleTs,1);
    }
}
//--------END
