#ifndef MEMORY_H
#define MEMORY_H

#include <systemc>
#include <tlm>
#include <tlm_utils/simple_target_socket.h>

class Memory : public sc_core::sc_module {
public:
    tlm_utils::simple_target_socket<Memory> target_socket;
    
    virtual void b_transport(tlm::tlm_generic_payload& trans, sc_core::sc_time& delay);
    
    Memory(sc_core::sc_module_name name, int size) :
        sc_core::sc_module(name),
        target_socket("target_socket"),
        mem(size) {
        // Correct binding: use register_b_transport
        target_socket.register_b_transport(this, &Memory::b_transport);
    }

protected:
    std::vector<unsigned char> mem;
};

#endif // MEMORY_H