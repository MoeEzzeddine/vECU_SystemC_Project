#include "vECU.h"
#include "CPU.h"
#include "Bus.h"
#include "Memory.h"
#include "GPIO.h"
#include "CAN_Interface.h"
#include "Ethernet_Interface.h"

vECU::vECU(sc_core::sc_module_name name) : sc_core::sc_module(name) {
    // 1. Instantiate the sub-modules
    cpu = new CPU("cpu");
    bus = new Bus("bus");
    memory = new Memory("memory", 0x1000); // 4KB memory
    gpio = new GPIO("gpio");
    can_if = new CAN_Interface("can_if");
    eth_if = new Ethernet_Interface("eth_if");

    // 2. Connect the components using TLM
    cpu->initiator_socket.bind(bus->target_socket);
    
    // Bind the bus's new, unique initiator sockets to each peripheral
    bus->mem_socket.bind(memory->target_socket);
    bus->gpio_socket.bind(gpio->target_socket);
    bus->can_socket.bind(can_if->target_socket);
    bus->eth_socket.bind(eth_if->target_socket);
}