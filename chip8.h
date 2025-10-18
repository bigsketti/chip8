#pragma once

#include <array>
#include <cstdint>

class Chip8 {
    public: 
        static const unsigned int MEMORY_SIZE = 4096;
        static const unsigned int V_REGISTERS_SIZE = 16;
        static const unsigned int STACK_SIZE = 16;
        static const unsigned int DISPLAY_WIDTH = 64;
        static const unsigned int DISPLAY_HEIGHT = 32;

        Chip8();

        void loadROM(const std::string& filename)
        void cycle();

        std::array<uint8_t, DISPLAY_WIDTH * DISPLAY_HEIGHT> display = {0};
        bool drawFlag = false;

    private:
        std::array<uint8_t, MEMORY_SIZE> memory = {0};
        std::array<uint8_t, V_REGISTERS_SIZE> v_registers = {0};
        std::array<uint16_t, STACK_SIZE> stack = {0};
        uint16_t pc = {0x200};
        uint16_t i = {0};
        uint8_t sp = {0};
        uint8_t delay_timer = {0};
        uint8_t sound_timer = {0};

        void processOpcode(uint16_t opcode);
}