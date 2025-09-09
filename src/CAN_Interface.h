#ifndef CAN_INTERFACE_H
#define CAN_INTERFACE_H

#include <systemc>
#include <tlm>
#include <tlm_utils/simple_target_socket.h>

class CAN_Interface : public sc_core::sc_module {
public:
    tlm_utils::simple_target_socket<CAN_Interface> target_socket;

    virtual void b_transport(tlm::tlm_generic_payload& trans, sc_core::sc_time& delay);

    SC_CTOR(CAN_Interface) {
        // Correct binding: use register_b_transport
        target_socket.register_b_transport(this, &CAN_Interface::b_transport);
    }
};

#endif // CAN_INTERFACE_H