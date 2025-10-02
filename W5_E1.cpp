#include <iostream>
#include <string>

int main() {
    std::string num_a, num_b;
    std::cout << "Enter two three-digit numbers: ";
    std::cin >> num_a >> num_b;

    std::string reversed_a = "";
    std::string reversed_b = "";

    for (int i = num_a.length() - 1; i >= 0; --i) {
        reversed_a += num_a[i];
    }

    for (int i = num_b.length() - 1; i >= 0; --i) {
        reversed_b += num_b[i];
    }

    if (reversed_a > reversed_b) {
        std::cout << reversed_a << std::endl;
    } else {
        std::cout << reversed_b << std::endl;
    }

    return 0;
}