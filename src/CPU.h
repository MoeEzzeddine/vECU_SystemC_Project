#ifndef CPU_H
#define CPU_H

#include <systemc>
#include <tlm>

SC_MODULE(CPU) {
public:
    // Sockets for communication (we can add these later)
    // tlm_utils::simple_initiator_socket<CPU> initiator_socket;
    
    // The CPU thread function
    void run();

    SC_CTOR(CPU) {
        // Register the run method as a SystemC thread
        SC_THREAD(run);
    }
};

#endif // CPU_H