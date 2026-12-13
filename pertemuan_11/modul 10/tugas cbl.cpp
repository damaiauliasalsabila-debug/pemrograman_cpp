#include <iostream>
using namespace std;

void hapus(int **m, int b){
    for(int i=0; i<b; i++){
        delete[] m[i];
    }
    delete[] m;
}

void tampil(int **m, int b, int k){
    for(int i=0; i<b; i++){
        for(int j=0; j<k; j++){
            cout << m[i][j] << " ";
        }
        cout << endl;
    }
}

void invers(int **m, int b, int k){
    for(int i=0; i<b; i++){
        for(int j=0; j<k; j++){
            m[i][j] = 255 - m[i][j];
        }
    }
}

void kecerahan(int **m, int b, int k, int d){
    for(int i=0; i<b; i++){
        for(int j=0; j<k; j++){
            m[i][j] += d;

            if(m[i][j] > 255) m[i][j] = 255;
            if(m[i][j] < 0) m[i][j] = 0;
        }
    }
}

void threshold(int **m, int b, int k, int a){
    for(int i=0; i<b; i++){
        for(int j=0; j<k; j++){
            if(m[i][j] >= a)
                m[i][j] = 255;
            else
                m[i][j] = 0;
        }
    }
}

void flip(int **m, int b, int k){
    for(int i=0; i<b; i++){
        for(int j=0; j<k/2; j++){
            int temp = m[i][j];
            m[i][j] = m[i][k-1-j];
            m[i][k-1-j] = temp;
        }
    }
}

void statistik(const int * const *m, int b, int k){
    int min = m[0][0];
    int max = m[0][0];
    int total = 0;

    for(int i=0; i<b; i++){
        for(int j=0; j<k; j++){
            if(m[i][j] < min) min = m[i][j];
            if(m[i][j] > max) max = m[i][j];
            total += m[i][j];
        }
    }

    cout << "Minimum : " << min << endl;
    cout << "Maksimum: " << max << endl;
    cout << "Rata-rata: " << (double)total/(b*k) << endl;
}

int main(){
    int b, k, pilih, d;

    cout << "Masukkan baris: ";
    cin >> b;
    cout << "Masukkan kolom: ";
    cin >> k;

    if(b < 1 || b > 40 || k < 1 || k > 40){
        cout << "Ukuran salah!";
        return 0;
    }

    int **m = new int*[b]();

    for(int i=0; i<b; i++){
        m[i] = new int[k];
    }

    cout << "Masukkan nilai pixel:\n";
    for(int i=0; i<b; i++){
        for(int j=0; j<k; j++){
            cin >> m[i][j];

            if(m[i][j] < 0 || m[i][j] > 255){
                cout << "Nilai pixel harus 0-255";
                hapus(m,b);
                return 0;
            }
        }
    }

    do{
        cout << "\n1. Tampilkan";
        cout << "\n2. Invers";
        cout << "\n3. Kecerahan";
        cout << "\n4. Threshold";
        cout << "\n5. Flip Horizontal";
        cout << "\n6. Statistik";
        cout << "\n0. Keluar";
        cout << "\nPilih: ";
        cin >> pilih;

        if(pilih == 1){
            tampil(m,b,k);
        }
        else if(pilih == 2){
            invers(m,b,k);
            tampil(m,b,k);
        }
        else if(pilih == 3){
            cout << "Masukkan delta: ";
            cin >> d;
            kecerahan(m,b,k,d);
            tampil(m,b,k);
        }
        else if(pilih == 4){
            cout << "Masukkan ambang: ";
            cin >> d;

            if(d >= 0 && d <= 255){
                threshold(m,b,k,d);
                tampil(m,b,k);
            }else{
                cout << "Ambang salah!";
            }
        }
        else if(pilih == 5){
            flip(m,b,k);
            tampil(m,b,k);
        }
        else if(pilih == 6){
            statistik(m,b,k);
        }

    }while(pilih != 0);

    hapus(m,b);

    return 0;
}
