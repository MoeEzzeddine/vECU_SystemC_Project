#include "Memory.h"

// Definition of the constructor
Memory::Memory(sc_core::sc_module_name name, int size) :
    sc_core::sc_module(name),
    target_socket("target_socket"),
    mem(size) {
    target_socket.register_b_transport(this, &Memory::b_transport);
}

// Definition of the b_transport method
void Memory::b_transport(tlm::tlm_generic_payload& trans, sc_core::sc_time& delay) {
    // We can just print a message for now
    std::cout << "Memory module received a transaction" << std::endl;
    trans.set_response_status(tlm::TLM_OK_RESPONSE);
}