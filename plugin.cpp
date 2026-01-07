#include "plugin.h"

#include <iostream>

void hello()
{
    std::cout << "Hello, World!" << std::endl;
}

extern "C" {
void onIterationEnd()
{
    hello();
}


}
