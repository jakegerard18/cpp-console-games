#include <iostream>
#include <cstdio>
#include <string>
#include <sstream>

void clearScreen();
void writeBuffer(std::ostringstream& buffer);
void showBuffer(std::ostringstream& buffer);
void clearBuffer(std::ostringstream& buffer);

int main() {
    std::cout << "\033[?25l";
    std::ostringstream backBuffer;

    while (1) {
        backBuffer << "\033[H";
        writeBuffer(backBuffer);
        showBuffer(backBuffer);
        clearBuffer(backBuffer);
    }

    return 0;
}

void writeBuffer(std::ostringstream& buffer) {
    for (int i = 0; i < 30; i++) {
        for (int j = 0; j < 50; j++) {
            buffer << 0;
        }
    }
}

void showBuffer(std::ostringstream& buffer) {
    std::cout << buffer.str();
}

void clearBuffer(std::ostringstream& buffer) {
    buffer.str("");
    buffer.clear();
}