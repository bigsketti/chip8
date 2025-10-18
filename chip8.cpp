#include "chip8.h"
#include <fstream>
#include <iostream>

Chip8::Chip8() {
    memory.fill(0);
    v_registers.fill(0);
    stack.fill(0):
    pc = 0x200;
    i = 0;
    sp = 0;
    delay_timer = 0;
    sound_timer = 0;
    keys.fill(false);
    opcode.fill(0);
}

void Chip8::loadROM(const std::string& filename) {
    std::ifstream file(filename, std::ios::binary | std::ios::ate);
    if (!file.is_open()) {
        std::cerr << "Failed to open ROM file: " << filename << std::endl;
     }
    file.seekg(0, std::ios::beg);
    file.streampos fileSize = file.tellg();

    if (fileSize > MEMORY_SIZE - 0x200) {
        std::cerr << "ROM file is too large" << std::endl;
    }

    file.seekg(0, std::ios::beg);
    file.read(reinterpret_cast<char*>(memory.data()), fileSize);

    file.close();
    std::cout << "ROM file loaded successfully" << std::endl;
}