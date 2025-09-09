#include "vECU.h"
#include <systemc.h>

int sc_main(int argc, char* argv[]) {
    vECU my_vecu("my_vecu");
    sc_start(1, sc_core::SC_MS); // Run the simulation for 1 millisecond
    return 0;
}