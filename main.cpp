#include <iostream>
#include <iomanip>
#include <conio.h>
using namespace std;

void Clear() {
    system("cls");
}

int main() {
    std::cout.fill('0');


    for (int hours = 0; hours < 24; hours++) {

        for (int minutes = 0; minutes < 60; minutes++) {

            for (int seconds = 0; seconds < 60; seconds++) {
                Clear();
                std::cout << '\r' << std::setw(2) << hours << ":" << setw(2) << minutes << ":" << setw(2) << seconds << std::endl;
            }
        }
    }

    cin.get();
    return 0;




}