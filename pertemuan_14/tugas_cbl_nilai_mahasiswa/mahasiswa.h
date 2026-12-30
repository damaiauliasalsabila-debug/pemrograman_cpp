#ifndef MAHASISWA_H
#define MAHASISWA_H

#include <string>
#include <vector>

struct Mahasiswa {
    std::string nim;
    std::string nama;
    double ipk;
};

void inputMahasiswa(std::vector<Mahasiswa>& data, int n);
void cetak(const Mahasiswa& m);
void tampilkanSemua(const std::vector<Mahasiswa>& data);
double rataIpk(const std::vector<Mahasiswa>& data);
void urutkanIpkMenurun(std::vector<Mahasiswa>& data);
int cariNim(const std::vector<Mahasiswa>& data, const std::string& nim);

#endif
