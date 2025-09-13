#include "CPU.h"
#include <iostream>

void CPU::run() {
    tlm::tlm_generic_payload trans;
    sc_core::sc_time delay = sc_core::SC_ZERO_TIME;

    // Set up a write transaction
    tlm::tlm_command cmd = tlm::TLM_WRITE_COMMAND;
    unsigned int addr = 0x0;
    unsigned char data = 0xAA;

    trans.set_command(cmd);
    trans.set_address(addr);
    trans.set_data_ptr(&data);
    trans.set_data_length(1);

    // Send the transaction
    initiator_socket->b_transport(trans, delay);

    // Check response
    if (trans.get_response_status() == tlm::TLM_OK_RESPONSE) {
        std::cout << "Transaction successful." << std::endl;
    } else {
        std::cout << "Transaction failed." << std::endl;
    }
}