#include <iostream>
#include <memory>
#include <utility>
using namespace std;

int main() {
    const int n = 5;

    unique_ptr<int[]> data =
        make_unique<int[]>(n);

    for (int i = 0; i < n; i++) {
        data[i] = (i + 1) * 10;
    }

    cout << "Isi array: ";

    for (int i = 0; i < n; i++) {
        cout << data[i] << " ";
    }

    cout << endl;

    unique_ptr<int> angka =
        make_unique<int>(42);

    cout << "Nilai angka: " << *angka << endl;

    unique_ptr<int> pindah =
        move(angka);

    cout << "Pointer awal: "
         << (angka ? "Terisi" : "Kosong") << endl;

    cout << "Pointer baru: " << *pindah << endl;

    return 0;
}