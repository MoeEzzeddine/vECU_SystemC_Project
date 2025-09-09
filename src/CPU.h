#ifndef CPU_H
#define CPU_H

#include <systemc>
#include <tlm>
#include <tlm_utils/simple_initiator_socket.h>

SC_MODULE(CPU) : sc_core::sc_module {
public:
    tlm_utils::simple_initiator_socket<CPU> initiator_socket;

    SC_CTOR(CPU) {
        SC_THREAD(run);
    }

private:
    void run();
};

#endif // CPU_H