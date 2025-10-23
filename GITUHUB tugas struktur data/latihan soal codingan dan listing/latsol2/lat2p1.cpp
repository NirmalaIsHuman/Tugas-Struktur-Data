#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    unsigned int alamat_awal = 0x1000;
    unsigned int alamat_x8 = alamat_awal + 8 * sizeof(char);

    cout << "Alamat &x[0] = 0x" << hex << alamat_awal << endl;
    cout << "Ukuran tiap elemen char = " << dec << sizeof(char) << " byte" << endl;
    cout << "Alamat &x[8] = 0x" << hex << alamat_x8 << endl;

    return 0;
}
