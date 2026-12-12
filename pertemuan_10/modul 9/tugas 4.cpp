#include <iostream>

int main() {
    int nilai = 10;
    int lain = 20;

    const int* p1 = &nilai;

    std::cout << "*p1 = " << *p1 << std::endl;

    p1 = &lain;

    std::cout << "*p1 setelah pindah = " << *p1 << std::endl;

    int* const p2 = &nilai;

    *p2 = 15;

    std::cout << "Nilai setelah diubah = " << nilai << std::endl;

    const int* const p3 = &nilai;

    std::cout << "*p3 = " << *p3 << std::endl;

    return 0;
}