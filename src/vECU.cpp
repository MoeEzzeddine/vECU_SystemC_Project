#include "vECU.h"
#include "CPU.h" // We'll create this next
#include "Memory.h"
#include "GPIO.h"
#include "CAN_Interface.h"
#include "Ethernet_Interface.h"

SC_CTOR(vECU) {
    // 1. Instantiate the sub-modules
    cpu = new CPU("cpu");
    memory = new Memory("memory", 0x1000); // 4KB memory
    gpio = new GPIO("gpio");
    can_if = new CAN_Interface("can_if");
    eth_if = new Ethernet_Interface("eth_if");

    // 2. Connect the components using TLM
    // This part will be completed in the next steps as we build each module.
    // For now, let's connect the CPU to the main bus
    // cpu_socket.bind(bus->target_socket);
}

// You can add other member functions for the vECU module here if needed