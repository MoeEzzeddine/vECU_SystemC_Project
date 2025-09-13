#ifndef CPU_H
#define CPU_H

#include <systemc>
#include <tlm>
#include <tlm_utils/simple_initiator_socket.h>

SC_MODULE(CPU) {
public:
    tlm_utils::simple_initiator_socket<CPU> initiator_socket;

    void run();

    SC_CTOR(CPU) {
        SC_THREAD(run);
    }
};

#endif // CPU_H