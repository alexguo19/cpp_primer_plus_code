#include <iostream>
#include <array>
#include <iomanip>

int main() {
    std::array<double, 3> times{};
    double sum = 0.0;

    for (size_t i = 0; i < times.size(); ++i) {
        std::cout << "Enter time " << (i + 1) << " for the 40-yd dash (seconds): ";
        if (!(std::cin >> times[i])) {
            std::cerr << "Invalid input.\n";
            return 1;
        }
        sum += times[i];
    }

    double average = sum / times.size();

    std::cout << "\nTimes entered:\n";
    std::cout << std::fixed << std::setprecision(2);
    for (size_t i = 0; i < times.size(); ++i) {
        std::cout << "  Time " << (i + 1) << ": " << times[i] << " s\n";
    }

    std::cout << "Average time: " << average << " s\n";
    return 0;
}