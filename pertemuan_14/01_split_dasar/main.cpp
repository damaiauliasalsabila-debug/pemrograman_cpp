#include <iostream>
#include "matematika.h"

int main() {
    int a = 8;
    int b = 5;

    std::cout << a << " + " << b << " = " << tambah(a, b) << '\n';
    std::cout << a << " * " << b << " = " << kali(a, b) << '\n';
    return 0;
}
