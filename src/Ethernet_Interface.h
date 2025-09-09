#ifndef ETHERNET_INTERFACE_H
#define ETHERNET_INTERFACE_H

#include <systemc>
#include <tlm>
#include <tlm_utils/simple_target_socket.h>

class Ethernet_Interface : public sc_core::sc_module {
public:
    tlm_utils::simple_target_socket<Ethernet_Interface> target_socket;

    virtual void b_transport(tlm::tlm_generic_payload& trans, sc_core::sc_time& delay);

    SC_CTOR(Ethernet_Interface) {
        // Correct binding: use register_b_transport
        target_socket.register_b_transport(this, &Ethernet_Interface::b_transport);
    }
};

#endif // ETHERNET_INTERFACE_H