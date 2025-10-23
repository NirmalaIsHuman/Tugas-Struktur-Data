#include <iostream>
#include <string>
using namespace std;

struct Mahasiswa {
    int no_urut;
    string nama;
    int usia;
    float nilai;
};

int main() {
    Mahasiswa m;

    cout << "Masukkan No Urut: ";
    cin >> m.no_urut;
    cin.ignore();
    cout << "Masukkan Nama: ";
    getline(cin, m.nama);
    cout << "Masukkan Usia: ";
    cin >> m.usia;
    cout << "Masukkan Nilai: ";
    cin >> m.nilai;

    cout << "\nData Mahasiswa:\n";
    cout << "No Urut : " << m.no_urut << '\n';
    cout << "Nama    : " << m.nama << '\n';
    cout << "Usia    : " << m.usia << '\n';
    cout << "Nilai   : " << m.nilai << '\n';

    return 0;
}
