#include <iostream>
#include <iomanip>
#include <string>
using namespace std;

int main() {
	int n,banyak;
	char kode;
	string jenis;
	
	int harga,jumlahharga;
	int total = 0;
	double pajak,totalpembayaran;
	
	cout<< " Banyak Jenis : ";
	cin>> n;
	
	// array
	string nama [100];
	int hargasatuan[100];
	int banyakbeli[100];
	int subtotal[100];
	
	for(int i = 0; i < n; i++) {
		cout << "\nJenis ke-" << i+1 << endl;
		
		cout << " jenis potong [D/P/S]: ";
		cin >> kode;
		
		//menentukan jenis dan harga
		if (kode == 'D' || kode == 'd') {
			jenis ="DADA";
			harga = 2500;
		}
		else if (kode == 'P' || kode == 'p') {
			jenis ="PAHA";
			harga = 2000;
	}
		else if (kode == 'S' || kode == 's') {
			jenis ="SAYAP";
			harga = 1500;
		}
		else {
			jenis = "tidak ada" ;
			harga = 0;
		}
		
		cout << "barang potong : ";
		cin >> banyak;
		
		jumlahharga = harga * banyak;
		
		nama[i] = jenis;
		hargasatuan[i] = harga;
		banyakbeli [i] = banyak;
		subtotal [i]= jumlahharga;
		
		total += jumlahharga;
	}
	
	pajak = total * 0.10;
    totalpembayaran= total + pajak;
	
	// output
	cout << "\n\n ========== PENJUAL FRIEND CHICHEN =========\n";
	
	cout <<"============================================\n";
	cout <<"NO.\tjenis\tharga\tbanyak\tjumlah\n";
	cout <<"\tpotong\tsatuan\tbeli\tharga\n";
	cout <<"=============================================\n";
	
	for (int i = 0; i < n; i++) {
		cout << i+1 << "\t"
		    <<nama[i]<< "\tRp " << hargasatuan[i]
		    << "\t" << banyakbeli[i]
		    <<"\tRp" <<subtotal[i]<<endl;
		    
		}
		cout << "===========================================\n";
		cout << setw(35) <<"jumlah bayar Rp " << total << endl;
		cout << setw(35) <<"pajak 10 %   Rp " << pajak << endl;
		cout << setw(35) <<"total pembayaran Rp " << totalpembayaran << endl;
		
		cout <<"\n\n=========TERIMAKASIH ATAS KUNJUNGANNYA ========="<< endl;
		return 0;
	}
	

