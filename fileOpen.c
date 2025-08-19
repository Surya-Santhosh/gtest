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
static bool fileOperationClose(FILE *ppstFile);

//*****************************.mainFunction.***********************************
// Purpose : Add two numbers.
// Inputs  : none
// Outputs : none
// Return  : 0
// Notes   : None
//******************************************************************************
bool fileOperationOpen()
{
    bool blResult = false;

    FILE *ppstFile = fopen(FILENAME, MODE);

    if (NULL == ppstFile)
    {
        printf("Unable to open file.\n");
    }
    else
    {
        blResult = true;
    }

    if (true != fileOperationClose(ppstFile))
    {
        perror ("fileOperationClose");
    }

    return blResult;
}

static bool fileOperationClose(FILE *pstFile)
{
    bool blResult = false;

    if (NULL != pstFile)
    {
        if (0 != fclose(pstFile))
        {
            printf("Unable to closing file.\n");
        }
        else
        {
            pstFile = NULL;

            blResult = true;
        }
    }

    return blResult;
}