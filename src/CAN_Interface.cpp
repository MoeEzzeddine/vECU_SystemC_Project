#include "CAN_Interface.h"

void CAN_Interface::b_transport(tlm::tlm_generic_payload& trans, sc_core::sc_time& delay) {
    std::cout << "CAN_Interface module received a transaction" << std::endl;
    trans.set_response_status(tlm::TLM_OK_RESPONSE);
}