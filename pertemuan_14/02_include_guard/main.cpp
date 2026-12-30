#include <iostream>
#include "util.h"
#include "util.h" // include kedua diabaikan karena include guard

int main() {
    sapa("Budi");
    std::cout << "Panjang nama: " << panjang("Budi") << '\n';
    return 0;
}
