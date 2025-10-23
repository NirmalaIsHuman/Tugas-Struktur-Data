#include <iostream>
#include <string>
using namespace std;

struct Mahasiswa {
    int no_urut;
    string nama;
    int umur;
    string alamat;
    float nilai;
};

int main() {
    Mahasiswa mhs[15];

    for (int i = 0; i < 15; i++) {
        mhs[i].no_urut = i + 1;
        cout << "Masukkan nama mahasiswa ke-" << mhs[i].no_urut << ": ";
        getline(cin, mhs[i].nama);
        cout << "Masukkan umur mahasiswa ke-" << mhs[i].no_urut << ": ";
        cin >> mhs[i].umur;
        cin.ignore();
        cout << "Masukkan alamat mahasiswa ke-" << mhs[i].no_urut << ": ";
        getline(cin, mhs[i].alamat);
        cout << "Masukkan nilai mahasiswa ke-" << mhs[i].no_urut << ": ";
        cin >> mhs[i].nilai;
        cin.ignore();
        cout << endl;
    }

    cout << "\nData Seluruh Mahasiswa:\n";
    for (int i = 0; i < 15; i++) {
        cout << "No Urut : " << mhs[i].no_urut << endl;
        cout << "Nama    : " << mhs[i].nama << endl;
        cout << "Umur    : " << mhs[i].umur << endl;
        cout << "Alamat  : " << mhs[i].alamat << endl;
        cout << "Nilai   : " << mhs[i].nilai << endl;
        cout << "------------------------\n";
    }

    return 0;
}
