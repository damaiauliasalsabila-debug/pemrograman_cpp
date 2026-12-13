#include <algorithm>
#include <iomanip>
#include <iostream>
#include <sstream>
#include <stdexcept>
#include <string>

struct Buku {
    std::string kode;
    std::string judul;
    std::string penulis;
    int tahun;
    int stok;
};

const int TAHUN_MIN = 1900;
const int TAHUN_MAX = 2100;
const int STOK_MIN = 0;
const int STOK_MAX = 1000;
const int N_MAKS = 1000;

std::string bacaBaris(const std::string& prompt) {
    std::cout << prompt;
    std::string s;
    if (!std::getline(std::cin, s)) {
        throw std::runtime_error("Input berakhir.");
    }
    return s;
}

int bacaInt(const std::string& prompt, int minimum, int maksimum) {
    while (true) {
        std::istringstream iss(bacaBaris(prompt));
        int nilai;
        char sisa;
        if (iss >> nilai && !(iss >> sisa) && nilai >= minimum && nilai <= maksimum) {
            return nilai;
        }
        std::cout << "  Input tidak sah. Masukkan bilangan bulat " << minimum
                  << " sampai " << maksimum << ".\n";
    }
}

std::string bacaTeks(const std::string& prompt) {
    while (true) {
        std::string s = bacaBaris(prompt);
        if (s.find_first_not_of(" \t") != std::string::npos) {
            return s;
        }
        std::cout << "  Tidak boleh kosong.\n";
    }
}

int cariKode(const Buku* data, int n, const std::string& kode) {
    for (int i = 0; i < n; ++i) {
        if (data[i].kode == kode) return i;
    }
    return -1;
}

void cetakHeader() {
    std::cout << std::left << std::setw(8) << "Kode"
              << std::setw(26) << "Judul"
              << std::setw(20) << "Penulis"
              << std::right << std::setw(7) << "Tahun"
              << std::setw(7) << "Stok" << '\n';
    std::cout << std::string(68, '-') << '\n';
}

void cetakBaris(const Buku& b) {
    std::cout << std::left << std::setw(8) << b.kode
              << std::setw(26) << b.judul.substr(0, 25)
              << std::setw(20) << b.penulis.substr(0, 19)
              << std::right << std::setw(7) << b.tahun
              << std::setw(7) << b.stok << '\n';
}

void tampilSemua(const Buku* data, int n) {
    cetakHeader();
    for (int i = 0; i < n; ++i) cetakBaris(data[i]);
}

void isiData(Buku* data, int n) {
    for (int i = 0; i < n; ++i) {
        std::cout << "\nBuku ke-" << (i + 1) << '\n';
        while (true) {
            data[i].kode = bacaTeks("Kode    : ");
            if (cariKode(data, i, data[i].kode) == -1) break;  // cek unik
            std::cout << "  Kode sudah dipakai. Gunakan kode lain.\n";
        }
        data[i].judul = bacaTeks("Judul   : ");
        data[i].penulis = bacaTeks("Penulis : ");
        data[i].tahun = bacaInt("Tahun   : ", TAHUN_MIN, TAHUN_MAX);
        data[i].stok = bacaInt("Stok    : ", STOK_MIN, STOK_MAX);
    }
}

void menuCari(const Buku* data, int n) {
    std::string kode = bacaTeks("Kode buku yang dicari: ");
    int idx = cariKode(data, n, kode);
    if (idx == -1) {
        std::cout << "Buku tidak ditemukan.\n";
    } else {
        cetakHeader();
        cetakBaris(data[idx]);
    }
}

bool pinjam(Buku* data, int n, const std::string& kode) {
    int idx = cariKode(data, n, kode);
    if (idx == -1) {
        std::cout << "Buku tidak ditemukan.\n";
        return false;
    }
    if (data[idx].stok <= 0) {
        std::cout << "Stok \"" << data[idx].judul << "\" habis.\n";
        return false;
    }
    --data[idx].stok;
    std::cout << "Berhasil meminjam \"" << data[idx].judul
              << "\". Sisa stok: " << data[idx].stok << '\n';
    return true;
}

bool kembalikan(Buku* data, int n, const std::string& kode) {
    int idx = cariKode(data, n, kode);
    if (idx == -1) {
        std::cout << "Buku tidak ditemukan.\n";
        return false;
    }
    if (data[idx].stok >= STOK_MAX) {
        std::cout << "Stok sudah mencapai batas maksimum (" << STOK_MAX << ").\n";
        return false;
    }
    ++data[idx].stok;
    std::cout << "Berhasil mengembalikan \"" << data[idx].judul
              << "\". Stok sekarang: " << data[idx].stok << '\n';
    return true;
}

void urutTahun(Buku* data, int n) {
        for (int i = 0; i < n - 1; ++i) {
        int min = i;
        for (int j = i + 1; j < n; ++j) {
            if (data[j].tahun < data[min].tahun) min = j;
        }
        if (min != i) std::swap(data[i], data[min]);
    }
}

void tampilMenu() {
    std::cout << "\n=== MENU PERPUSTAKAAN ===\n"
              << "1. Tampilkan semua buku\n"
              << "2. Cari buku (kode)\n"
              << "3. Pinjam buku\n"
              << "4. Kembalikan buku\n"
              << "5. Urutkan berdasarkan tahun (menaik)\n"
              << "0. Keluar\n";
}

int main() {
    int kodeKeluar = 0;
    Buku* data = nullptr;

    try {
        int n = bacaInt("Banyak buku (1-" + std::to_string(N_MAKS) + "): ", 1, N_MAKS);
        data = new Buku[n];
        isiData(data, n);

        int pilihan;
        do {
            tampilMenu();
            pilihan = bacaInt("Pilihan: ", 0, 5);
            switch (pilihan) {
                case 1: tampilSemua(data, n); break;
                case 2: menuCari(data, n); break;
                case 3: pinjam(data, n, bacaTeks("Kode buku: ")); break;
                case 4: kembalikan(data, n, bacaTeks("Kode buku: ")); break;
                case 5:
                    urutTahun(data, n);
                    std::cout << "Data diurutkan berdasarkan tahun.\n";
                    tampilSemua(data, n);
                    break;
                case 0: std::cout << "Terima kasih.\n"; break;
            }
        } while (pilihan != 0);
    } catch (const std::exception& e) {
        std::cout << "\n" << e.what() << " Program dihentikan.\n";
        kodeKeluar = 1;
    }

    delete[] data;   
    data = nullptr;
    return kodeKeluar;
}
