#include <iostream>
#include <cmath>
#include <iomanip>

using namespace std;

void displayHeader(string judul) {
	cout<<setfill('=')<<setw(50)<<"="<<endl;
	cout<<setfill(' ');
	cout<<setw(35)<<judul<<endl;
	cout<<setfill('=')<<setw(50)<<"="<<endl;
}

float hitungLuasLingkaran(float r){
	return 3.14 * pow(r, 2);
}

float hitungLuasSegitiga(float alas, float tinggi) {
	return 0.5 * alas * tinggi; 
}


int main() {
	int opsi;
	displayHeader("MENU PERHITUNGAN LUAS");
	cout<<"1. Luas Lingkaran"<<endl;
	cout<<"2. Luas Segitiga"<<endl;
	cout<<"Keluar (isi apa saja selain 1 dan 2)"<<endl;
	cout<<"Pilih Menu: ";
	cin >> opsi;
	
	if(opsi == 1) {
		float r, luas;
		displayHeader("MENU LUAS LINGKARAN");
		cout<<"Masukkan jari-jari: ";
		cin >> r;
		luas = hitungLuasLingkaran(r);
		cout<<"Luas lingkaran = "<< luas;
	} else if(opsi == 2) {
		float alas, tinggi, luasSegitiga;
		displayHeader("MENU LUAS SEGITIGA");
		cout<<"Masukkan alas: ";
		cin >> alas;
		cout<<"Masukkan tinggi: ";
		cin >> tinggi;
		luasSegitiga = hitungLuasSegitiga(alas, tinggi);
		cout<<"Luas segitiga = "<< luasSegitiga;
	}else {
		return 0;
	}
	return 0;
}
