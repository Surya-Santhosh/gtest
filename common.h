//******************************* common ***************************************
// Copyright (c) 2025 Trenser Technology Solutions
// All Rights Reserved 
//****************************************************************************** 
// 
// Summary : Typedefs are included.
// Note    : None
// 
//******************************************************************************
#ifndef COMMON_H
#define COMMON_H 

//**************************** Include Files ***********************************
#include <stdio.h>
#include <stdbool.h>

//**************************** Global Types ************************************
typedef unsigned char uint8;
typedef signed char int8;
typedef unsigned short uint16;
typedef unsigned int uint32;

//************************* Global Constants ***********************************               
#define FILENAME           ("Test.txt")
#define MODE               ("w")

//************************* Global Variables *********************************** 

//************************* Forward Declarations *******************************  
// bool fileOperationOpen();
bool copying();
bool copy(uint8 *ucSource);

//************************ Inline Method Implementations *********************** 

#endif 

// COMMON_H 
// EOF