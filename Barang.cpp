#include <iostream>
using namespace std;

class Barang {


public:
    string nama;
    int jumlah;
    string kategori;
    string tanggalProduksi;
    // Constructor
    Barang(string n, int j, string k, string t) {
        nama = n;
        jumlah = j;
        kategori = k;
        tanggalProduksi = t;
    }

    // Method untuk menampilkan data
    void tampilkanData() {
        cout << "Nama Barang      : " << nama << endl;
        cout << "Jumlah           : " << jumlah << endl;
        cout << "Kategori         : " << kategori << endl;
        cout << "Tanggal Produksi : " << tanggalProduksi << endl;
        cout << "-----------------------------" << endl;
    }
};

int main() {
    // Object elektronik
    Barang elektronik("Laptop", 10, "Elektronik", "2026-03-01");

    // Object nonElektronik
    Barang nonElektronik("Buku", 25, "Non Elektronik", "2026-01-15");

    // Menampilkan data
    elektronik.tampilkanData();
    nonElektronik.tampilkanData();

    return 0;
}