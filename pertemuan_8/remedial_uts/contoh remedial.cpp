#include<iostream>

int banyakdigit(long long n){
	int jumlah = 0;
	
	while (n > 0){
		jumlah++;
		n = n / 10;
	}
	
	return jumlah;
}

int jumlahdigit(long long n){
	int jumlah = 0;
	
	while (n > 0){
		jumlah = jumlah + (n % 10);
		n = n / 10;
	}
	
	return jumlah;
}

long long balikangka(long long n){
	long long balik = 0;
	
	while (n > 0){
		int digit = n % 10;
		balik = balik * 10 + digit;
		n = n / 10;
	}
	
	return balik;
}

int main(){
	long long n;
	
	std::cout << "masukkan angka : ";
	std::cin >> n;
	
	std::cout << "banyak digiit  : " << banyakdigit(n) << '\n';
	std::cout << "jumlah digit   : " << jumlahdigit(n) << '\n';
	std::cout << "balik          : " << balikangka(n) << '\n';
	
	if (balikangka(n) == n){
		std::cout << "palindrom  : ya\n";
	} else{
		std::cout << "palindrom  : tidak\n";
	}
	
	return 0;
}