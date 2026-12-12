#include <iostream>
using namespace std;

int** buatMatriks(int baris, int kolom) {
    int** matriks = new int*[baris];

    for (int i = 0; i < baris; i++) {
        matriks[i] = new int[kolom]();
    }

    return matriks;
}

void isiMatriks(int** m, int baris, int kolom) {
    for (int i = 0; i < baris; i++) {
        for (int j = 0; j < kolom; j++) {
            m[i][j] = (i + 1) * (j + 1);
        }
    }
}

void tampilMatriks(int** m, int baris, int kolom) {
    for (int i = 0; i < baris; i++) {
        for (int j = 0; j < kolom; j++) {
            cout << m[i][j] << "\t";
        }

        cout << endl;
    }
}

void hapusMatriks(int**& m, int baris) {
    for (int i = 0; i < baris; i++) {
        delete[] m[i];
    }

    delete[] m;
    m = nullptr;
}

int main() {
    int baris = 3;
    int kolom = 4;

    int** m = buatMatriks(baris, kolom);

    isiMatriks(m, baris, kolom);

    cout << "Isi matriks:" << endl;

    tampilMatriks(m, baris, kolom);

    hapusMatriks(m, baris);

    cout << "Matriks sudah dihapus: "
         << (m == nullptr ? "Ya" : "Tidak") << endl;

    return 0;
}