#pragma once
#include "corner_abi/iec_type.h"

namespace IEC
{
namespace DL_SSM_FB_LIB {

		// FUNCTION_BLOCK DFB_myCtest // [add]ch@20260731
		class DFB_myCtest : public FUNCTION_BLOCK 
		{
		public:
			DFB_myCtest() {};
		
			INT SV; /*VAR_INPUT*/
			INT PV; /*VAR_INPUT*/
			DINT ff_pwm; /*VAR_OUTPUT*/
			DINT ff_offset; /*VAR_OUTPUT*/
			DINT MV1; /*VAR_OUTPUT*/
			DINT pidOutput; /*VAR_OUTPUT*/
			DINT error; /*VAR_OUTPUT*/

			INT *C_test_stage; /*VAR_IN_OUT*/
			DINT *C_test_count; /*VAR_IN_OUT*/

			// BASIC METHOD
			void __Init();
            virtual void __Process(
                INT &C_test_stage_ ,/*VAR_IN_OUT*/
				DINT &C_test_count_ /*VAR_IN_OUT*/);
		};
	
		// FUNCTION_BLOCK DFB_APP_USER_OFF_DELAY // [add]ch@2026715
		class DFB_APP_USER_OFF_DELAY : public FUNCTION_BLOCK
		{
		public:
            DFB_APP_USER_OFF_DELAY() {};

            UINT inputStatus ;
            UINT timeBase ;
            UDINT delayTime ;
          	UINT output ;

    		// BASIC METHOD
			void __Init();
            virtual void __Process( );
        };

		// FUNCTION_BLOCK DFB_APP_USER_ON_DELAY // [add]ch@2026715
		class DFB_APP_USER_ON_DELAY : public FUNCTION_BLOCK
		{
		public:
            DFB_APP_USER_ON_DELAY() {};

            UINT inputStatus ;
            UINT timeBase ;
            UDINT delayTime ;
          	UINT output ;

    		// BASIC METHOD
			void __Init();
            virtual void __Process( );
        };



		// FUNCTION_BLOCK DFB_APP_USER_ALARM // [add]ch@20260629
		class DFB_APP_USER_ALARM : public FUNCTION_BLOCK
		{
		public:
            DFB_APP_USER_ALARM() {};

			INT PV ;
			INT SV ;
			INT alarmMode ;
			INT alarmH_value ;
			INT alarmL_value ;
			INT alarmFunctionOption ;
			INT alarmOutput ;
			INT alarmPeakH  ;
			INT alarmPeakL  ;
			INT* alarmClear; /*VAR_IN_OUT*/

			// BASIC METHOD
			void __Init();
            virtual void __Process(INT& alarmClear_ /*VAR_IN_OUT*/);
        };


        

		// FUNCTION_BLOCK DFB_APP_USER_LOGIC // [add]ch@20260629
		class DFB_APP_USER_LOGIC : public FUNCTION_BLOCK
		{
		public:
            DFB_APP_USER_LOGIC() {};

            UINT input1 ;
            UINT input2 ;
            UINT input3 ;
            UINT input4 ;
			UINT input1_revEN ;
			UINT input2_revEN ;
			UINT input3_revEN ;
			UINT input4_revEN ;
            UINT logic_type ;
			UINT logic_result ;
			UINT logic_resultOut_rev ;

    		// BASIC METHOD
			void __Init();
            virtual void __Process( );
        };



		// FUNCTION_BLOCK FB_USER_DIGITAL_OUTPUT // [add]ch@20260526
		class DFB_DIGITAL_OUTPUT_USER : public FUNCTION_BLOCK
		{
		public:
            DFB_DIGITAL_OUTPUT_USER() {};

            INT dataIn ;
            INT rev ;
            INT value ;
            INT dataOut ;

    		// BASIC METHOD
			void __Init();
            virtual void __Process( );
        };
                

		// FUNCTION_BLOCK FB_USER_ANALOG_LINEBREAK // [add]ch@20260526
		class DFB_ANALOG_INPUT_USER_LimitCheck : public FUNCTION_BLOCK
		{
		public:
            DFB_ANALOG_INPUT_USER_LimitCheck() {};

            INT dataIn ;
            INT minLimit ;
            INT maxLimit ;
            INT dataOut ;

    		// BASIC METHOD
			void __Init();
            virtual void __Process( );
		};

		// FUNCTION_BLOCK DFB_ANALOG_INPUT_USER_GainOffset // [add]ch@20260526
		class DFB_ANALOG_INPUT_USER_GainOffset : public FUNCTION_BLOCK
		{
		public:
            DFB_ANALOG_INPUT_USER_GainOffset() {};
			INT dataIn ;
			INT gain ;
			INT offset ;
			LINT dataOut ;
                  
    		// BASIC METHOD
			void __Init();
            virtual void __Process( );
        };
                


		// FUNCTION_BLOCK FB_USER_ANALOG_LINEBREAK // [add]ch@20260505
		class DFB_ANALOG_INPUT_USER_LINEBREAK : public FUNCTION_BLOCK
		{
		public:
            DFB_ANALOG_INPUT_USER_LINEBREAK() {};

            ARRAY_1D<INT, 0, 15> dataInBreak;
            ARRAY_1D<INT, 0, 15> dataOutBreak;

			INT dataIn ;
			INT dataOut;

			INT* lineBreak_stage; /*VAR_IN_OUT*/
                  
    		// BASIC METHOD
			void __Init();
			virtual void __Process(
				INT& lineBreak_stage_ /*VAR_IN_OUT*/);
		};


		// FUNCTION_BLOCK FB_USER_ANALOG_LPF // [add]ch@20260430
		class DFB_ANALOG_INPUT_USER_LPF : public FUNCTION_BLOCK
		{
		public:
            DFB_ANALOG_INPUT_USER_LPF() {};

			INT dataIn;/*VAR_INPUT*/
			INT filter_alpha;/*VAR_INPUT*/
			INT sampleTs;/*VAR_INPUT*/
            INT dataOut;/*VAR_OUTPUT*/

            INT *filter_stage; /*VAR_IN_OUT*/
            
			// BASIC METHOD
			void __Init();
			virtual void __Process(
				INT& filter_stage_ /*VAR_IN_OUT*/);
        };
        //------------------------------------------------------------//
        // 
		// FUNCTION_BLOCK DFB_MY_FB
		class DFB_MY_FB : public FUNCTION_BLOCK
		{
		public:
			DFB_MY_FB() {}
			BOOL Enable; /*VAR_INPUT*/
			INT nIn;	 /*VAR_INPUT*/
			BOOL Done;	 /*VAR_OUTPUT*/
			INT nOut;	 /*VAR_OUTPUT*/

			BOOL PreEnable;

			// BASIC METHOD
			void __Init();
			virtual void __Process();
		};

	}
}
