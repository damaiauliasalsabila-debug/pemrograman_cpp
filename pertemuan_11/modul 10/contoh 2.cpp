#include<iostream>

int total(const int* data, int n){
	int jumlah = 0;
	for (int i = 0; i  < n; ++i){
		jumlah += data[i];
	}
	return jumlah;
}

void kalidua(int* data, int n) {
	for (int i = 0; i < n; ++i){
		data[i] *= 2;
	}
}

void cetak (const int* data, int n){
	for (int i = 0; i < n; ++i){
		std::cout << data[i] << ' ';
	}
	std::cout << '\n';
}

int main() {
	int nilai[] = {5, 10, 15, 20};
	int n = sizeof(nilai) / sizeof(nilai[0]);
	
	std::cout << "awal    : ";
	cetak(nilai, n);
	std::cout << "total   : " << total(nilai, n) << '\n';
	
	kalidua(nilai,n);
	std::cout << "x2      : ";
	cetak(nilai,n);
	std::cout << "total   : " << total(nilai, n) << '\n';
	
	return 0;
}