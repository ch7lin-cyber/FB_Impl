
#ch @2026/05/13 fix
add_library(DL_SSM_FB_Impl STATIC)

#ch @2026/05/13 fix
find_package(Corner REQUIRED)

#add *.c here @2026/05/21
target_sources(DL_SSM_FB_Impl
    PRIVATE
        ${CMAKE_CURRENT_LIST_DIR}/ssm_std_FB_lib/incl/APP_AnalogInput/app_AnalogInput_Filter.c
        ${CMAKE_CURRENT_LIST_DIR}/ssm_std_FB_lib/incl/APP_AnalogInput/app_AnalogInput_LineBreak.c
        ${CMAKE_CURRENT_LIST_DIR}/ssm_std_FB_lib/incl/APP_AnalogInput/app_AnalogInput_LimitCheck.c
        ${CMAKE_CURRENT_LIST_DIR}/ssm_std_FB_lib/incl/APP_AnalogInput/app_AnalogInput_GainOffset.c
        ${CMAKE_CURRENT_LIST_DIR}/ssm_std_FB_lib/incl/APP_DigitalOutput/app_DigitalOutput.c
        ${CMAKE_CURRENT_LIST_DIR}/ssm_std_FB_lib/incl/_ApplicationUtility/APP_User_Delay/app_User_Delay.c
        ${CMAKE_CURRENT_LIST_DIR}/ssm_std_FB_lib/incl/_ApplicationUtility/APP_User_Alarm/app_User_Alarm.c
        ${CMAKE_CURRENT_LIST_DIR}/ssm_std_FB_lib/incl/_ApplicationUtility/APP_User_Logic/app_User_Logic.c               
        ${CMAKE_CURRENT_LIST_DIR}/ssm_std_FB_lib/incl/_ApplicationUtility/APP_User_C_test/app_User_fb_C_derivative_filter.c  
        ${CMAKE_CURRENT_LIST_DIR}/ssm_std_FB_lib/incl/_ApplicationUtility/APP_User_C_test/app_User_fb_C_feedforward_learning.c  
        ${CMAKE_CURRENT_LIST_DIR}/ssm_std_FB_lib/incl/_ApplicationUtility/APP_User_C_test/app_User_fb_C_feedForward_table.c  
        ${CMAKE_CURRENT_LIST_DIR}/ssm_std_FB_lib/incl/_ApplicationUtility/APP_User_C_test/app_User_fb_C_integral_separation.c  
        ${CMAKE_CURRENT_LIST_DIR}/ssm_std_FB_lib/incl/_ApplicationUtility/APP_User_C_test/app_User_fb_C_output_rate_limit.c  
        ${CMAKE_CURRENT_LIST_DIR}/ssm_std_FB_lib/incl/_ApplicationUtility/APP_User_C_test/app_User_fb_C_pid.c  
        ${CMAKE_CURRENT_LIST_DIR}/ssm_std_FB_lib/incl/_ApplicationUtility/APP_User_C_test/app_User_fb_C_adaptive_temperature_controller.c   
        ${CMAKE_CURRENT_LIST_DIR}/ssm_std_FB_lib/incl/_ApplicationUtility/APP_User_C_test/app_User_C_testMain.c        
       DL_SSM_FB_Impl.cpp
        
)

target_link_libraries(DL_SSM_FB_Impl
   PUBLIC
        # $<BUILD_INTERFACE:Corner::corner>
        # $<INSTALL_INTERFACE:Corner::corner>
        #ch @2026/05/13 fix
        Corner::corner        
) 



#target_include_directories(DL_SSM_FB_Impl
#     PRIVATE
#        ${PROJECT_SOURCE_DIR}/include
#ch @2026/05/13 fix
#    PUBLIC
#        $<BUILD_INTERFACE:${PROJECT_SOURCE_DIR}/include>
#        $<INSTALL_INTERFACE:DL_SSM_FB_Impl/include>
#)

target_compile_options(DL_SSM_FB_Impl
    PRIVATE
        -fPIC
)

# ------------------------------- install script -------------------------------
# [add] ch @2026/05/15 
install(
        DIRECTORY "${CMAKE_CURRENT_LIST_DIR}/../dia_library/"
        DESTINATION "${CMAKE_CURRENT_LIST_DIR}/../bin"
)

set(INSTALL_TARGET DL_SSM_FB_Impl)

target_include_directories(${INSTALL_TARGET}
#        INTERFACE
#        $<INSTALL_INTERFACE:${INSTALL_TARGET}/include>
  PUBLIC
  #      ${PROJECT_SOURCE_DIR}/include
   #     ${PROJECT_SOURCE_DIR}/include/ssm_std_FB_lib/
#        $<BUILD_INTERFACE:${PROJECT_SOURCE_DIR}/include>
#        $<INSTALL_INTERFACE:${INSTALL_TARGET}/include>
        
        $<BUILD_INTERFACE:${PROJECT_SOURCE_DIR}/include/>
        $<BUILD_INTERFACE:${PROJECT_SOURCE_DIR}/source/ssm_std_FB_lib/incl>

        $<INSTALL_INTERFACE:DL_SSM_FB_Impl/include/>
        $<INSTALL_INTERFACE:DL_SSM_FB_Impl/include/ssm_std_FB_lib/incl>

)


# Configuration
# Used by cmake to find_package(xxx)
set(PROJECT_CONFIG "${CMAKE_CURRENT_BINARY_DIR}/${INSTALL_TARGET}-config.cmake")

# Library version control
set(VERSION_CONFIG "${CMAKE_CURRENT_BINARY_DIR}/${INSTALL_TARGET}-config-version.cmake")

# Include module with function 'write_basic_package_version_file'
# Configure 'xxxConfigVersion.cmake'
include(CMakePackageConfigHelpers)
write_basic_package_version_file(${VERSION_CONFIG}
        VERSION ${PACKAGE_VERSION}
        COMPATIBILITY SameMajorVersion)

# Configure 'xxxConfig.cmake'
configure_package_config_file(${INSTALL_TARGET}-config.cmake.in ${PROJECT_CONFIG}
        INSTALL_DESTINATION ${INSTALL_TARGET}/share/${INSTALL_TARGET})

# Targets:
# * <prefix>/lib/libxxx.so
# * header location after install: <prefix>/include/xxx.h
# * headers can be included by C++ code `#include <xxx.h>`
install(TARGETS ${INSTALL_TARGET}
        EXPORT ${INSTALL_TARGET}-targets
        LIBRARY DESTINATION ${INSTALL_TARGET}/lib
        ARCHIVE DESTINATION ${INSTALL_TARGET}/lib
        RUNTIME DESTINATION ${INSTALL_TARGET}/bin
)

# Headers:
# * include/xxx.h -> <prefix>/include/xxx.h
install(
        DIRECTORY "${CMAKE_CURRENT_SOURCE_DIR}/../include/"
        DESTINATION "${INSTALL_TARGET}/include"
        FILES_MATCHING PATTERN "*.h"
)

#2026/05/21 add by ch
install(
        DIRECTORY "${CMAKE_CURRENT_SOURCE_DIR}/ssm_std_FB_lib/incl"
        DESTINATION "${INSTALL_TARGET}/include/ssm_std_FB_lib/incl"
        FILES_MATCHING PATTERN "*.h"
)
   

# Config
# * <prefix>/lib/cmake/xxx/xxxConfig.cmake
# * <prefix>/lib/cmake/xxx/xxxConfigVersion.cmake
install(FILES ${PROJECT_CONFIG} ${VERSION_CONFIG}
        DESTINATION ${INSTALL_TARGET}/share/${INSTALL_TARGET}
 )

# Config
# * <prefix>/lib/cmake/xxx/xxxTargets.cmake
install(EXPORT ${INSTALL_TARGET}-targets
        DESTINATION ${INSTALL_TARGET}/share/${INSTALL_TARGET}
        )

# [add] ch @2026/05/15 
install(
        DIRECTORY "${CMAKE_INSTALL_PREFIX}/${INSTALL_TARGET}/"
        DESTINATION "${CMAKE_CURRENT_LIST_DIR}/../bin/DL_SSM_FB_LIB/content/bin/packages/${TOOLCHAIN}/${INSTALL_TARGET}"
)



