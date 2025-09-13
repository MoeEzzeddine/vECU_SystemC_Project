#include "Bus.h"
#include <iostream>

void Bus::b_transport(tlm::tlm_generic_payload& trans, sc_core::sc_time& delay) {
    std::cout << "Bus module received a transaction" << std::endl;
    // Simple address decoding
    // A real bus would use address ranges to select the right socket
    sc_dt::uint64 addr = trans.get_address();
    
    if (addr < 0x1000) { // Assuming Memory is at address 0x0 to 0xFFF
        mem_socket->b_transport(trans, delay);
    } else {
        trans.set_response_status(tlm::TLM_ADDRESS_ERROR_RESPONSE);
    }
}