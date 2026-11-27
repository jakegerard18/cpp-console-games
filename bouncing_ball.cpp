#include <iostream>
#include <string>
#include <sstream>
#include <thread>

int MAX_X = 50;
int MAX_Y = 30;

void writeBuffer(std::ostringstream& buffer, int xBall, int yBall);
void showBuffer(std::ostringstream& buffer);
void clearBuffer(std::ostringstream& buffer);


int main() {
    std::cout << "\033[?25l";
    std::ostringstream backBuffer;

    int xBall = 0;
    int yBall = 0;
    int xDir = 1;
    int yDir = 1;

    while (1) {
        backBuffer << "\033[H";

        // Calculate x direction
        if (xBall == 0)
            xDir = 1;
        else if (xBall == MAX_X)
            xDir = -1;
        
        xBall = xBall + (1 * xDir);
        
        // Calculate y direction
        if (yBall == 0)
            yDir = 1;
        else if (yBall == MAX_Y)
            yDir = -1;

        yBall = yBall + (1 * yDir);

        writeBuffer(backBuffer, xBall, yBall);
        showBuffer(backBuffer);
        clearBuffer(backBuffer);

        std::this_thread::sleep_for(std::chrono::milliseconds(50));
    }
}

void writeBuffer(std::ostringstream& buffer, int xBall, int yBall) {
    for (int y = 0; y < MAX_Y; y++) {
        for (int x = 0; x < MAX_X; x++) {
            if (x == xBall && y == yBall) {
                buffer << "o";
            } else {
                buffer << " ";
            }
        }
        buffer << "\n";
    }
}

void showBuffer(std::ostringstream& buffer) {
    std::cout << buffer.str() << std::endl;
}

void clearBuffer(std::ostringstream& buffer) {
    buffer.str("");
    buffer.clear();
}