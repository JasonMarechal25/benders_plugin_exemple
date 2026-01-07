#include "fakeBenders.h"

#include <iostream>

static callbackType callbackFunction = nullptr;

extern "C" {
void bendersRun()
{
    if (callbackFunction)
    {
        callbackFunction();
    }
    else
    {
        std::cerr << "No callback registered." << std::endl;
    }
}

void registerCallback(callbackType callback)
{
    callbackFunction = callback;
}
}
