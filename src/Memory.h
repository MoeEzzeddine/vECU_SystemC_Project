#ifndef MEMORY_H
#define MEMORY_H

#include <systemc>
#include <tlm>
#include <tlm_utils/simple_target_socket.h>
#include <vector>

class Memory : public sc_core::sc_module {
public:
    tlm_utils::simple_target_socket<Memory> target_socket;
    
    // Declaration of the constructor
    Memory(sc_core::sc_module_name name, int size);
    
    // Declaration of the b_transport method
    virtual void b_transport(tlm::tlm_generic_payload& trans, sc_core::sc_time& delay);

protected:
    std::vector<unsigned char> mem;
};

#endif // MEMORY_H