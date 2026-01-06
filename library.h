#ifndef BENDERS_PLUGIN_EXEMPLE_LIBRARY_H
#define BENDERS_PLUGIN_EXEMPLE_LIBRARY_H

void hello();

extern "C" {
void onIterationEnd();
}

#endif // BENDERS_PLUGIN_EXEMPLE_LIBRARY_H
