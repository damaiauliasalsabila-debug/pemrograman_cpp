#include <iostream>
#include <new>
using namespace std;

int main() {
    int* angka = new int(50);

    cout << "Nilai awal: " << *angka << endl;

    *angka = 75;

    cout << "Nilai setelah diubah: " << *angka << endl;

    delete angka;
    angka = nullptr;

    int n;

    cout << "Masukkan jumlah data: ";
    cin >> n;

    if (n <= 0) {
        cout << "Jumlah harus lebih dari 0" << endl;
        return 1;
    }

    try {
        int* data = new int[n]();

        for (int i = 0; i < n; i++) {
            data[i] = (i + 1) * 10;
        }

        cout << "Isi array: ";

        for (int i = 0; i < n; i++) {
            cout << data[i] << " ";
        }

        cout << endl;

        delete[] data;
        data = nullptr;

    } catch (const bad_alloc&) {
        cout << "Memori tidak tersedia" << endl;
        return 1;
    }

    return 0;
}