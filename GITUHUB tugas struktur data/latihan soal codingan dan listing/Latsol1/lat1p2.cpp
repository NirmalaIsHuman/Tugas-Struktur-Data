#include <iostream>
using namespace std;

int main() {
    float lebar = 0, tinggi = 0, luas, keliling;

    cout << "Masukkan lebar persegi panjang: ";
    cin >> lebar;

    cout << "Masukkan tinggi persegi panjang: ";
    cin >> tinggi;

    if(cin.fail()) { // kalau input tidak valid
        cout << "Input tidak valid! Harus berupa angka." << endl;
        return 1;
    }

    luas = lebar * tinggi;
    keliling = 2 * (lebar + tinggi);

    cout << "Luas persegi panjang = " << luas << endl;
    cout << "Keliling persegi panjang = " << keliling << endl;

    return 0;
}
