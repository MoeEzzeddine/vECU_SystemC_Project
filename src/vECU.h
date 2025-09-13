#ifndef VECU_H
#define VECU_H

#include <systemc>
#include <tlm>
#include <tlm_utils/simple_initiator_socket.h>
#include <tlm_utils/simple_target_socket.h>
#include "Bus.h"

// Forward declarations for sub-modules
class CPU;
class Memory;
class GPIO;
class CAN_Interface;
class Ethernet_Interface;

SC_MODULE(vECU) {
public:
    // Sockets for communication
    //tlm_utils::simple_initiator_socket<vECU> cpu_socket;
    
    // Sub-modules
    CPU* cpu;
    Bus* bus;
    Memory* memory;
    GPIO* gpio;
    CAN_Interface* can_if;
    Ethernet_Interface* eth_if;

    // The constructor is now a standard function declaration,
    // as its definition is in the .cpp file.
    vECU(sc_core::sc_module_name name);
};

#endif // VECU_H