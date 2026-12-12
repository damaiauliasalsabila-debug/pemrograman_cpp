#include <iostream>
#include <string>
using namespace std;

int hitungPanjang(const char* teks) {
    const char* p = teks;

    while (*p != '\0') {
        p++;
    }

    return p - teks;
}

int main() {
    const char* kata = "Belajar";

    cout << "Isi kata: ";

    for (const char* p = kata; *p != '\0'; p++) {
        cout << *p << " ";
    }

    cout << endl;

    cout << "Panjang kata: "
         << hitungPanjang(kata) << endl;

    char nama[] = "Andi";
    char* p = nama;

    *p = 'B';

    cout << "Nama baru: " << nama << endl;

    string kalimat = "Pemrograman C++";
    const char* teks = kalimat.c_str();

    cout << "String: " << teks << endl;

    return 0;
}