#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    unsigned int alamat_diketahui = 0x12EF;
    int i1 = 1, j1 = 1, k1 = 4;
    int i2 = 0, j2 = 0, k2 = 3;
    int dim2 = 3, dim3 = 5;

    int selisih = ((i2 - i1) * (dim2 * dim3)) + ((j2 - j1) * dim3) + (k2 - k1);
    unsigned int alamat_target = alamat_diketahui + selisih * sizeof(int);

    cout << "Alamat &x[1][1][4] = 0x" << hex << alamat_diketahui << endl;
    cout << "Ukuran tiap elemen int = " << dec << sizeof(int) << " byte" << endl;
    cout << "Alamat &x[0][0][3] = 0x" << hex << alamat_target << endl;

    return 0;
}
