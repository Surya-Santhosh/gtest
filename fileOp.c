//******************************** main ****************************************
// Copyright (c) 2025 Trenser Technology Solutions
// All Rights Reserved
//******************************************************************************
// File    : main.c
// Summary : Create threads (Poller, Transport, Logger) send Request and give
//           acknowledgement using message queue to turn LED ON using mutex and
//           conditional variables for synchronisation.
// Note    : None
// Author  : Surya Santhosh
// Day     : 04/Aug/2025
//******************************************************************************

//**************************** Include Files ***********************************
#include "common.h"

//******************************* Local Types **********************************

//***************************** Local Constants ********************************

//**************************** Local Variables *********************************

//***************************** Local Functions ********************************

//*****************************.mainFunction.***********************************
// Purpose : Add two numbers.
// Inputs  : none
// Outputs : none
// Return  : 0
// Notes   : None
//******************************************************************************
bool copying()
{
    uint8 ucSource[5] = "10";

    copy(ucSource);

    return true;
}

bool copy(uint8 *ucSource)
{
    uint8 ucDestination[5] = "0";

    ucDestination[5] = ucSource[5];

    printf("%hhn\n", ucDestination);

    return true;
}

// EOF