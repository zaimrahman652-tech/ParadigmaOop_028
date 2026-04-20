#include <iostream>
using namespace std;

class Mahasiswa {

    public :
    int nim;
    string nama;
    float nilai ;

    void printData() {
        cout << nim << endl;
        cout << nama << endl;
        cout << nilai << endl;

    } // batas class
};
int main() {
    Mahasiswa mhs;
    mhs.nim = 12345;
    mhs.nama = "John Doe";
    mhs.nilai = 85.5;
    mhs.printData();
}

