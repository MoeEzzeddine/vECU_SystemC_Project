#ifndef VECU_H
#define VECU_H

#include <systemc>
#include <tlm>
#include <tlm_utils/simple_initiator_socket.h>
#include <tlm_utils/simple_target_socket.h>

// Forward declarations for sub-modules
class CPU;
class Memory;
class GPIO;
class CAN_Interface;
class Ethernet_Interface;

SC_MODULE(vECU) {
public:
    // Sockets for communication
    tlm_utils::simple_initiator_socket<vECU> cpu_socket;
    
    // Sub-modules
    CPU* cpu;
    Memory* memory;
    GPIO* gpio;
    CAN_Interface* can_if;
    Ethernet_Interface* eth_if;

    SC_CTOR(vECU) {
        // Here we will instantiate and connect the sub-modules
        // The implementation will be in the .cpp file
    }
};

#endif // VECU_H