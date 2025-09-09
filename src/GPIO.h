#ifndef GPIO_H
#define GPIO_H

#include <systemc>
#include <tlm>
#include <tlm_utils/simple_target_socket.h>

class GPIO : public sc_core::sc_module {
public:
    tlm_utils::simple_target_socket<GPIO> target_socket;

    virtual void b_transport(tlm::tlm_generic_payload& trans, sc_core::sc_time& delay);

    SC_CTOR(GPIO) {
        // Correct binding: use register_b_transport
        target_socket.register_b_transport(this, &GPIO::b_transport);
    }
};

#endif // GPIO_H