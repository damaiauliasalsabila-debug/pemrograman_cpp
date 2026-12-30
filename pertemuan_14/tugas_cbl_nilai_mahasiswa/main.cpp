#include <iomanip>
#include <iostream>
#include <string>
#include <vector>
#include "mahasiswa.h"

int main() {
    int n = 0;
    std::cout << "Jumlah mahasiswa: ";
    std::cin >> n;

    if (n <= 0) {
        std::cout << "Jumlah mahasiswa harus lebih dari 0.\n";
        return 0;
    }

    std::vector<Mahasiswa> data;
    inputMahasiswa(data, n);

    std::cout << "\n=== Daftar Mahasiswa ===\n";
    tampilkanSemua(data);

    std::cout << "\nRata-rata IPK: "
              << std::fixed << std::setprecision(2) << rataIpk(data) << '\n';

    urutkanIpkMenurun(data);
    std::cout << "\n=== Urut Berdasarkan IPK (Tertinggi ke Terendah) ===\n";
    tampilkanSemua(data);

    std::string targetNim;
    std::cout << "\nMasukkan NIM yang dicari: ";
    std::cin >> targetNim;

    int idx = cariNim(data, targetNim);
    if (idx != -1) {
        std::cout << "Ditemukan pada indeks " << idx << ": ";
        cetak(data[static_cast<std::size_t>(idx)]);
    } else {
        std::cout << "NIM " << targetNim << " tidak ditemukan.\n";
    }

    return 0;
}
