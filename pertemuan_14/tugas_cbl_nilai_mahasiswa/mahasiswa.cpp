#include "mahasiswa.h"
#include <algorithm>
#include <iomanip>
#include <iostream>
#include <limits>

void inputMahasiswa(std::vector<Mahasiswa>& data, int n) {
    data.clear();
    data.reserve(static_cast<std::size_t>(n > 0 ? n : 0));

    for (int i = 0; i < n; ++i) {
        Mahasiswa m;
        std::cout << "\nMahasiswa ke-" << (i + 1) << '\n';
        std::cout << "  NIM  : ";
        std::cin >> m.nim;
        std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
        std::cout << "  Nama : ";
        std::getline(std::cin, m.nama);
        std::cout << "  IPK  : ";
        std::cin >> m.ipk;
        data.push_back(m);
    }
}

void cetak(const Mahasiswa& m) {
    std::cout << m.nim << " | " << m.nama << " | "
              << std::fixed << std::setprecision(2) << m.ipk << '\n';
}

void tampilkanSemua(const std::vector<Mahasiswa>& data) {
    for (const Mahasiswa& m : data) {
        cetak(m);
    }
}

double rataIpk(const std::vector<Mahasiswa>& data) {
    if (data.empty()) return 0.0;
    double total = 0.0;
    for (const Mahasiswa& m : data) {
        total += m.ipk;
    }
    return total / static_cast<double>(data.size());
}

void urutkanIpkMenurun(std::vector<Mahasiswa>& data) {
    std::sort(data.begin(), data.end(),
              [](const Mahasiswa& a, const Mahasiswa& b) {
                  return a.ipk > b.ipk;
              });
}

int cariNim(const std::vector<Mahasiswa>& data, const std::string& nim) {
    for (std::size_t i = 0; i < data.size(); ++i) {
        if (data[i].nim == nim) {
            return static_cast<int>(i);
        }
    }
    return -1;
}
