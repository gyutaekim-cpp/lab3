#include <iostream>

class Wrapper {
public:
    int numbers[4] = {10, 20, 30, 40};
    int jocker = 9999;
};

// Debug the 'average' function
double average(Wrapper w) {
    int sum = 0;
    int number;
    for (int i = 0; i <= 4; i++) {
        number = w.numbers[i];
        sum += number;
    }
    return (double)sum / 4;
}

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
