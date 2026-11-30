#include <iostream>
#include <iomanip>

int main() {
    double celsius;
    std::cout << "Enter temperature in Celsius: ";
    std::cin >> celsius;

    double fahrenheit = (celsius * 9.0 / 5.0) + 32.0;

    std::cout << std::fixed << std::setprecision(2);
    std::cout << celsius << "°C = " << fahrenheit << "°F\n";

    return 0;
}
