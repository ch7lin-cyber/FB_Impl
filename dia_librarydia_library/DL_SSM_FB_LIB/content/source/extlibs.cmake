# you can import external library here
# ex : 
# if(NOT TARGET MY_LIB)
#	find_package(MY_LIB REQUIRED)
# endif()    
# target_link_libraries(${TARGET} PUBLIC MY_LIB)

if(NOT TARGET DL_SSM_FB_Impl)
    find_package(DL_SSM_FB_Impl REQUIRED)
endif()   
target_link_libraries(${TARGET} PUBLIC DL_SSM_FB_Impl)
