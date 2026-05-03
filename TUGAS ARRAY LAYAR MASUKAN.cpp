#include <iostream>
#include <iomanip>
using namespace std;

int main() {
	int banyakjenis;
	char kode [100];
	string jenis[100];
	int harga[100];
	int jumlah[100];
	int total[100];
	
	int Totalpembayaran= 0;
	double pajak, bayarakhir;
	
	cout <<"========================" <<endl;
	cout <<" GEROBAK FRIED CHIKEN " <<endl;
	cout <<"========================" <<endl;
	cout <<" kode jenis harga "<<endl;
	cout <<" KODE  JENIS   HARGA"<<endl;
	cout <<" D     DADA    Rp. 25.0000 "<<endl;
	cout <<" P     PAHA    Rp. 2000    "<<endl;
	cout <<" S     SAYAP   Rp. 1500     "<<endl;
	cout <<"========================"<<endl;
	
	cout << "banyak jenis beli : ";
	cin >> banyakjenis;
	
	// input data
	for (int i = 0; i < banyakjenis; i++) {
		cout <<"\nJenis ke-" << i + 1 << endl;
		
		cout <<" Kode potong[D/P/S] : ";
		cin >> kode[i];
		
	    cout << "Banyak beli          : "; 
		cin >> jumlah[i];
		
	   // menentukan jenis dan harga
	   if (kode[i] == 'D' || kode[i] == 'd'){
	   	   jenis[i]="DADA";
	   	   harga[i]= 2500;
	   }
	   else if (kode[i] == 'P' || kode[i] == 'p'){
	   	jenis[i]="PAHA";
	   	harga[i]=2000;
	   }
	    else if (kode[i] == 'S' || kode[i] == 's'){
	   	jenis[i]= "SAYAP";
	   	harga[i]= 1500;
	   	
	}
	total[i] = harga[i] * jumlah[i];
	Totalpembayaran += total[i];
   }
	// pajak
	pajak = Totalpembayaran * 0.10;
	bayarakhir =Totalpembayaran + pajak;
	
	//output
	cout <<"\n\n=============== STRUK PEMBAYARAN ==============="<< endl;
	
	cout << left <<setw(10)<<  " Jenis "
	    << setw(10) << "Harga"
	    << setw(10) << "Jumlah"
	    << setw(10) << "Total" << endl;
	    
	    for (int i = 0; i < banyakjenis; i++) {
	    	cout << left << setw(10) << jenis[i]
	    	<< setw(10) << harga[i]
	    	<< setw(10) << jumlah[i]
	    	<< setw(10) << total[i] << endl;
	    }
	    
	    cout << "____________________________________________" << endl;
	    cout << "Total bayar : Rp." << Totalpembayaran << endl;
	    cout << "Pajak 10 %  : Rp." << pajak << endl;
	    cout << "Bayar akhir : Rp." << bayarakhir << endl;
	    
	    cout <<"\n\n=========TERIMAKASIH ATAS KUNJUNGANNYA =========="<< endl;
	    return 0;
	}
