#include <iostream>
#include "average.h"

int main() {
    Wrapper w;
    double avg_func = average(w);
    double avg_ideal = 25;

    std::cout << "Average of the numbers (ideal): " << avg_ideal << std::endl;
    std::cout << "Average of the numbers (actual): " << avg_func << std::endl;
    if (avg_func == avg_ideal) {
        std::cout << "The average is correct." << std::endl;
    } else {
        std::cout << "The average is incorrect." << std::endl;
    }
    std::cout << "Program finished." << std::endl;
    return 0;
}
