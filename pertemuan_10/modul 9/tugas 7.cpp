#include <iostream>

int main() {
    int nilai[] = {70, 80, 90, 85, 75};

    int* p = nilai;

    std::cout << "p[0] = " << p[0] << std::endl;

    std::cout << "*(p + 2) = " << *(p + 2) << std::endl;

    std::cout << "nilai[4] = " << nilai[4] << std::endl;

    std::cout << "Traversal dengan pointer: ";

    for (int* q = nilai; q < nilai + 5; q++) {
        std::cout << *q << " ";
    }

    std::cout << std::endl;

    std::cout << "sizeof(nilai) = " << sizeof(nilai) << " byte" << std::endl;

    std::cout << "sizeof(p) = " << sizeof(p) << " byte" << std::endl;

    std::cout << "Banyak elemen = "
              << sizeof(nilai) / sizeof(nilai[0]) << std::endl;

    return 0;
}