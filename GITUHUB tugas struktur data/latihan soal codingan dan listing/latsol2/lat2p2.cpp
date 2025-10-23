#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    unsigned int alamat_x3 = 0x1000;
    unsigned int selisih_elemen = 9 - 3;
    unsigned int alamat_x9 = alamat_x3 + selisih_elemen * sizeof(int);

    cout << "Alamat &x[3] = 0x" << hex << alamat_x3 << endl;
    cout << "Ukuran tiap elemen int = " << dec << sizeof(int) << " byte" << endl;
    cout << "Alamat &x[9] = 0x" << hex << alamat_x9 << endl;

    return 0;
}
