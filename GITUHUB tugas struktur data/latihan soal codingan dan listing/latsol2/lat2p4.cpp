#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    unsigned int alamat_awal = 0x1000;
    int baris = 2, kolom = 4;
    int jumlah_kolom = 14;
    unsigned int alamat = alamat_awal + ((baris * jumlah_kolom) + kolom) * sizeof(long);

    cout << "Alamat &x[0][0] = 0x" << hex << alamat_awal << endl;
    cout << "Ukuran tiap elemen long = " << dec << sizeof(long) << " byte" << endl;
    cout << "Alamat &x[2][4] = 0x" << hex << alamat << endl;

    return 0;
}
