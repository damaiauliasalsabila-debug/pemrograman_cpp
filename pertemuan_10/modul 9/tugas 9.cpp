#include <iostream>
using namespace std;

void buatNilai(int** p, int angka) {
    *p = new int(angka);
}

int main() {
    int nilai = 10;

    int* p = &nilai;
    int** pp = &p;

    cout << "Nilai awal: " << nilai << endl;
    cout << "Isi pointer: " << *p << endl;
    cout << "Isi pointer ganda: " << **pp << endl;

    **pp = 25;

    cout << "Nilai setelah diubah: " << nilai << endl;

    int* data = nullptr;

    buatNilai(&data, 100);

    cout << "Nilai baru: " << *data << endl;

    delete data;
    data = nullptr;

    return 0;
}