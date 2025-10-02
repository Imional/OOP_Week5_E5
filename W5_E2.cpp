#include <iostream>

namespace {
    void log_calculation(int result) {
        std::cout << "LOG: Calculation performed, result is [" << result << "]" << std::endl;
    }
}

namespace OOPCourse {
    namespace Math {
        int add_and_log(int a, int b) {
            int result = a + b;
            log_calculation(result);
            return result;
        }
    }
}

using OOPCourse::Math::add_and_log;

int main() {
    int res = add_and_log(15, 27);
    std::cout << res << std::endl;
    return 0;
}