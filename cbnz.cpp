#include <iostream>
using namespace std;

// Class Barang
class Barang {
public:
    string kodeBarang;
    string namaBarang;
    int harga;
};

int main() {
    // Membuat objek
    Barang barang1;

    // Input dari user
    cout << "=== Input Data Barang ===" << endl;
    
    cout << "Masukkan Kode Barang : ";
    cin >> barang1.kodeBarang;

    cout << "Masukkan Nama Barang : ";
    cin.ignore();
    getline(cin, barang1.namaBarang);

    cout << "Masukkan Harga Barang : ";
    cin >> barang1.harga;

    // Output data
    cout << "\n=== Data Barang ===" << endl;
    cout << "Kode Barang : " << barang1.kodeBarang << endl;
    cout << "Nama Barang : " << barang1.namaBarang << endl;
    cout << "Harga Barang : Rp " << barang1.harga << endl;

    return 0;
}