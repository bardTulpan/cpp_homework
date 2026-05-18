#include <iostream>
#include "datetime.h"

int main() {
    DateTime dt1(2026, 5, 11, 10, 0, 0);
    DateTime dt2(2026, 5, 12, 12, 30, 0);

    std::cout << "Date 1: " << dt1 << std::endl;
    std::cout << "Date 2: " << dt2 << std::endl;

    if (dt2 > dt1) {
        std::cout << "Success: dt2 is later than dt1" << std::endl;
    }

    dt1.add_seconds(90);
    std::cout << "Date 1 + 90s: " << dt1 << std::endl;

    return 0;
}