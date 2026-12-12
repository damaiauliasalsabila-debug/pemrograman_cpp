#include <iostream>
using namespace std;

int tambah(int a, int b) {
    return a + b;
}

int kurang(int a, int b) {
    return a - b;
}

int kali(int a, int b) {
    return a * b;
}

using Operasi = int (*)(int, int);

int hitung(int a, int b, Operasi fungsi) {
    return fungsi(a, b);
}

int main() {
    Operasi op = tambah;

    cout << "Hasil tambah: "
         << op(7, 3) << endl;

    op = kurang;

    cout << "Hasil kurang: "
         << op(7, 3) << endl;

    op = kali;

    cout << "Hasil kali: "
         << op(7, 3) << endl;

    Operasi daftar[] = {
        tambah, kurang, kali
    };

    cout << "Semua operasi: ";

    for (Operasi f : daftar) {
        cout << f(8, 2) << " ";
    }

    cout << endl;

    cout << "Hasil fungsi hitung: "
         << hitung(9, 4, kali) << endl;

    return 0;
}