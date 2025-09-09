#include "Memory.h"

// No need for a separate constructor definition since it is defined in the header.
void Memory::b_transport(tlm::tlm_generic_payload& trans, sc_core::sc_time& delay) {
    // Implement your memory access logic here
    // For now, we can just print a message
    std::cout << "Memory module received a transaction" << std::endl;
    trans.set_response_status(tlm::TLM_OK_RESPONSE);
}