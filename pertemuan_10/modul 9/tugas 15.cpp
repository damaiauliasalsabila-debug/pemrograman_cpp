#include <iostream>
#include <iomanip>
#include <new>
using namespace std;

int* alokasiArray(int n) {
    if (n <= 0) {
        return nullptr;
    }

    try {
        return new int[n]();
    } catch (const bad_alloc&) {
        return nullptr;
    }
}

void isiArray(int* data, int n) {
    for (int i = 0; i < n; i++) {
        cout << "Masukkan nilai ke-" << i + 1 << ": ";
        cin >> data[i];
    }
}

void cetakArray(const int* data, int n) {
    for (int i = 0; i < n; i++) {
        cout << data[i] << " ";
    }

    cout << endl;
}

long long totalArray(const int* data, int n) {
    long long total = 0;

    for (int i = 0; i < n; i++) {
        total += data[i];
    }

    return total;
}

double rataRata(const int* data, int n) {
    return static_cast<double>(totalArray(data, n)) / n;
}

int nilaiMaksimum(const int* data, int n) {
    int maks = data[0];

    for (int i = 1; i < n; i++) {
        if (data[i] > maks) {
            maks = data[i];
        }
    }

    return maks;
}

int cariNilai(const int* data, int n, int target) {
    for (int i = 0; i < n; i++) {
        if (data[i] == target) {
            return i;
        }
    }

    return -1;
}

void balikArray(int* data, int n) {
    int* kiri = data;
    int* kanan = data + n - 1;

    while (kiri < kanan) {
        int sementara = *kiri;

        *kiri = *kanan;
        *kanan = sementara;

        kiri++;
        kanan--;
    }
}

int main() {
    int n;

    cout << "Masukkan banyak nilai: ";
    cin >> n;

    if (n <= 0 || n > 1000) {
        cout << "Jumlah nilai harus 1 sampai 1000" << endl;
        return 1;
    }

    int* data = alokasiArray(n);

    if (data == nullptr) {
        cout << "Alokasi memori gagal" << endl;
        return 1;
    }

    isiArray(data, n);

    cout << "\nData nilai: ";
    cetakArray(data, n);

    cout << fixed << setprecision(2);

    cout << "Total nilai: "
         << totalArray(data, n) << endl;

    cout << "Rata-rata: "
         << rataRata(data, n) << endl;

    cout << "Nilai maksimum: "
         << nilaiMaksimum(data, n) << endl;

    int target;

    cout << "Cari nilai: ";
    cin >> target;

    int posisi = cariNilai(data, n, target);

    if (posisi == -1) {
        cout << "Nilai tidak ditemukan" << endl;
    } else {
        cout << "Nilai ditemukan pada indeks "
             << posisi << endl;
    }

    balikArray(data, n);

    cout << "Setelah dibalik: ";
    cetakArray(data, n);

    delete[] data;
    data = nullptr;

    return 0;
}