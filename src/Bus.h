#ifndef BUS_H
#define BUS_H

#include <systemc>
#include <tlm>
#include <tlm_utils/simple_initiator_socket.h>
#include <tlm_utils/simple_target_socket.h>

class Bus : public sc_core::sc_module {
public:
    tlm_utils::simple_target_socket<Bus> target_socket;
    
    // Separate initiator sockets for each peripheral
    tlm_utils::simple_initiator_socket<Bus> mem_socket;
    tlm_utils::simple_initiator_socket<Bus> gpio_socket;
    tlm_utils::simple_initiator_socket<Bus> can_socket;
    tlm_utils::simple_initiator_socket<Bus> eth_socket;

    SC_CTOR(Bus) {
        target_socket.register_b_transport(this, &Bus::b_transport);
    }

    // TLM-2.0 b_transport method
    virtual void b_transport(tlm::tlm_generic_payload& trans, sc_core::sc_time& delay);
};

#endif // BUS_H