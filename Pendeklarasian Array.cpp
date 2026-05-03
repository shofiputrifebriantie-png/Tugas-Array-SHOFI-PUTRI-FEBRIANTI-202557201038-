#include <iostream>
#include<iomanip>
using namespace std;

int main(){
	int penjualan[3][3] = {
		{150, 159, 230},
		{100, 125, 150},
		{210, 125, 156},
		
};
//menampilkan header tabel
cout<<"======= TAHUN PENJUALAN ======"<< endl;
 cout<< "NO | 2021  |  2022  |  2023  |"<< endl;
cout<<"______________________________ "<< endl;;
 
 for( int i = 0; i < 3; i++) {
 	cout << (i + 1) << " | ";
 	for (int j = 0;j<3;j++) {
 		cout << setw(6) << penjualan[i][j] << " | ";
 	}
 	cout << endl;
 }
	  cout << "______________________________" <<endl;
	 return 0;
 }
