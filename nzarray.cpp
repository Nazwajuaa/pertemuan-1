#include <iostream>
using namespace std;

int main()
{
	int N;
	cout << endl;
	coutt << "          Tampilkan menu 1 s.d. 4" << endl;
	coutt << "~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~" << endl;
	cout << endl;
	cout << "Masukkan Angka [1/2/3/4] = " cin >> N;
	cout<< endl;
	switch (N)
	{
		case 1: cout << "JUDUL BUKU" << endl; break;
		case 2: cout << "PUSH" << endl; break;
		case 3: cout << "POP" << endl; break;
		case 4: cout << "DISPLAY" << endl; break;
	  default : cout << "Angka tidak valid" << endl;
	}
cin.get();
}