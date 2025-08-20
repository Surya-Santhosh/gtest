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
#include <string.h>

//**************************** Global Types ************************************
typedef unsigned char uint8;
typedef signed char int8;
typedef unsigned short uint16;
typedef unsigned int uint32;

//************************* Global Constants ***********************************               
#define FILENAME           ("Test.txt")
#define MODE               ("w")
#define NEWLINE_CHARACTER  ("\n")

//************************* Global Variables *********************************** 

//************************* Forward Declarations *******************************  
bool fileOperationOpen();
bool fileOperationClose(FILE *ppstFile);
// bool copying();
// bool copy(uint8 *ucSource);
// bool devicelogGetDeviceInfo(NODE **ppstHead);

//************************ Inline Method Implementations *********************** 

#endif 

// COMMON_H 
// EOF