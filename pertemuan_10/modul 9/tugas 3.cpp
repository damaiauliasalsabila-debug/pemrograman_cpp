#include <iostream>

void cetakNilai(const int* p) {
    if (p == nullptr) {
        std::cout << "Pointer kosong" << std::endl;
        return;
    }

    std::cout << "Nilai = " << *p << std::endl;
}

int main() {
    int* p = nullptr;

    if (p == nullptr) {
        std::cout << "Pointer belum menunjuk objek" << std::endl;
    }

    int x = 5;
    p = &x;

    if (p != nullptr) {
        std::cout << "Nilai x = " << *p << std::endl;
    }

    cetakNilai(p);
    cetakNilai(nullptr);

    p = nullptr;

    std::cout << "Pointer dikosongkan kembali" << std::endl;

    return 0;
}