#include <iostream>
using namespace std;

int* buatArray(int n) {
    if (n <= 0) {
        return nullptr;
    }

    return new int[n]();
}

void isiArray(int* data, int n) {
    for (int i = 0; i < n; i++) {
        data[i] = (i + 1) * 5;
    }
}

void tampilArray(const int* data, int n) {
    for (int i = 0; i < n; i++) {
        cout << data[i] << " ";
    }

    cout << endl;
}

int jumlahArray(const int* data, int n) {
    int jumlah = 0;

    for (int i = 0; i < n; i++) {
        jumlah += data[i];
    }

    return jumlah;
}

void hapusArray(int*& data) {
    delete[] data;
    data = nullptr;
}

int main() {
    int n;

    cout << "Jumlah elemen: ";
    cin >> n;

    int* data = buatArray(n);

    if (data == nullptr) {
        cout << "Alokasi gagal" << endl;
        return 1;
    }

    isiArray(data, n);

    cout << "Isi array: ";
    tampilArray(data, n);

    cout << "Jumlah data: "
         << jumlahArray(data, n) << endl;

    hapusArray(data);

    cout << "Pointer sudah dihapus: "
         << (data == nullptr ? "Ya" : "Tidak") << endl;

    return 0;
}