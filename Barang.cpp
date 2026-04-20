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
