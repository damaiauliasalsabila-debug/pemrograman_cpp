
#include <iostream>
#include <string>
#include <iomanip>
#include <limits>
#include <new>
using namespace std;

// menghapus data yang sudah dialokasikan
void hapusData(string *&kode, string *&nama, int *&stok, double *&harga) {
    delete[] kode;
    delete[] nama;
    delete[] stok;
    delete[] harga;

    kode = nullptr;
    nama = nullptr;
    stok = nullptr;
    harga = nullptr;
}

// membuat array dinamis
bool buatData(string *&kode, string *&nama, int *&stok, double *&harga, int n) {
    try {
        kode = new string[n];
        nama = new string[n];
        stok = new int[n];
        harga = new double[n];
    }
    catch (bad_alloc &) {
        cout << "Memori tidak cukup!\n";
        hapusData(kode, nama, stok, harga);
        return false;
    }

    return true;
}

// mengecek kode barang yang sama
bool cekKode(const string *kode, string cari, int batas) {
    for (int i = 0; i < batas; i++) {
        if (kode[i] == cari) {
            return true;
        }
    }
    return false;
}

// memasukkan data barang
void inputBarang(string *kode, string *nama, int *stok, double *harga, int n) {
    for (int i = 0; i < n; i++) {
        cout << "\nBarang ke-" << i + 1 << endl;

        do {
            cout << "Kode barang  : ";
            getline(cin >> ws, kode[i]);

            if (kode[i].empty() || cekKode(kode, kode[i], i)) {
                cout << "Kode kosong atau sudah digunakan!\n";
            }
        } while (kode[i].empty() || cekKode(kode, kode[i], i));

        do {
            cout << "Nama barang  : ";
            getline(cin >> ws, nama[i]);

            if (nama[i].empty()) {
                cout << "Nama tidak boleh kosong!\n";
            }
        } while (nama[i].empty());

        do {
            cout << "Jumlah stok  : ";
            cin >> stok[i];

            if (cin.fail()) {
                cin.clear();
                cin.ignore(numeric_limits<streamsize>::max(), '\n');
                stok[i] = -1;
            }

            if (stok[i] < 0 || stok[i] > 1000000) {
                cout << "Stok harus 0 sampai 1000000!\n";
            }
        } while (stok[i] < 0 || stok[i] > 1000000);

        do {
            cout << "Harga satuan : ";
            cin >> harga[i];

            if (cin.fail()) {
                cin.clear();
                cin.ignore(numeric_limits<streamsize>::max(), '\n');
                harga[i] = -1;
            }

            if (harga[i] < 100 || harga[i] > 1000000000) {
                cout << "Harga harus Rp100 sampai Rp1.000.000.000!\n";
            }
        } while (harga[i] < 100 || harga[i] > 1000000000);
    }
}

// menampilkan semua barang
void tampilBarang(const string *kode, const string *nama,
                  const int *stok, const double *harga, int n) {
    cout << "\n========== DATA BARANG ==========\n";

    cout << left << setw(12) << "Kode"
         << setw(18) << "Nama"
         << setw(10) << "Stok"
         << "Harga\n";

    for (int i = 0; i < n; i++) {
        cout << left << setw(12) << kode[i]
             << setw(18) << nama[i]
             << setw(10) << stok[i]
             << fixed << setprecision(0) << harga[i] << endl;
    }
}

// mencari barang berdasarkan kode
void cariBarang(const string *kode, const string *nama,
                const int *stok, const double *harga, int n) {
    string cari;
    bool ketemu = false;

    cout << "Masukkan kode barang: ";
    getline(cin >> ws, cari);

    for (int i = 0; i < n; i++) {
        if (kode[i] == cari) {
            cout << "\nBarang ditemukan\n";
            cout << "Kode  : " << kode[i] << endl;
            cout << "Nama  : " << nama[i] << endl;
            cout << "Stok  : " << stok[i] << endl;
            cout << "Harga : Rp" << fixed << setprecision(0)
                 << harga[i] << endl;

            ketemu = true;
            break;
        }
    }

    if (!ketemu) {
        cout << "Barang tidak ditemukan!\n";
    }
}

// mengubah jumlah stok
void ubahStok(const string *kode, int *stok, int n) {
    string cari;
    int tambah;
    bool ketemu = false;

    cout << "Masukkan kode barang: ";
    getline(cin >> ws, cari);

    for (int i = 0; i < n; i++) {
        if (kode[i] == cari) {
            cout << "Stok sekarang: " << stok[i] << endl;
            cout << "Masukkan perubahan stok: ";
            cin >> tambah;

            if (cin.fail()) {
                cin.clear();
                cin.ignore(numeric_limits<streamsize>::max(), '\n');
                cout << "Input harus berupa angka!\n";
                return;
            }

            if (stok[i] + tambah < 0 || stok[i] + tambah > 1000000) {
                cout << "Perubahan stok tidak valid!\n";
            } else {
                stok[i] = stok[i] + tambah;
                cout << "Stok berhasil diubah!\n";
                cout << "Stok sekarang: " << stok[i] << endl;
            }

            ketemu = true;
            break;
        }
    }

    if (!ketemu) {
        cout << "Kode barang tidak ditemukan!\n";
    }
}

// menghitung nilai seluruh inventaris
double hitungTotal(const int *stok, const double *harga, int n) {
    double total = 0;

    for (int i = 0; i < n; i++) {
        total = total + (stok[i] * harga[i]);
    }

    return total;
}

int main() {
    string *kode = nullptr;
    string *nama = nullptr;
    int *stok = nullptr;
    double *harga = nullptr;

    int n, pilihan;

    cout << "=== SISTEM INVENTARIS GUDANG ===\n";

    do {
        cout << "Masukkan jumlah barang (1-100): ";
        cin >> n;

        if (cin.fail()) {
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            n = 0;
        }

        if (n < 1 || n > 100) {
            cout << "Jumlah barang tidak sesuai!\n";
        }
    } while (n < 1 || n > 100);

    if (!buatData(kode, nama, stok, harga, n)) {
        return 1;
    }

    inputBarang(kode, nama, stok, harga, n);

    do {
        cout << "\n========== MENU UTAMA ==========\n";
        cout << "1. Tampilkan barang\n";
        cout << "2. Cari barang\n";
        cout << "3. Ubah stok barang\n";
        cout << "4. Hitung total inventaris\n";
        cout << "5. Keluar\n";
        cout << "Pilih menu: ";
        cin >> pilihan;

        if (cin.fail()) {
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            pilihan = 0;
        }

        switch (pilihan) {
            case 1:
                tampilBarang(kode, nama, stok, harga, n);
                break;

            case 2:
                cariBarang(kode, nama, stok, harga, n);
                break;

            case 3:
                ubahStok(kode, stok, n);
                break;

            case 4:
                cout << "Total nilai inventaris: Rp"
                     << fixed << setprecision(0)
                     << hitungTotal(stok, harga, n) << endl;
                break;

            case 5:
                cout << "Program selesai.\n";
                break;

            default:
                cout << "Pilihan tidak tersedia!\n";
        }

    } while (pilihan != 5);

    hapusData(kode, nama, stok, harga);

    return 0;
}
