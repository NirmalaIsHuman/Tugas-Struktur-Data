#include <iostream>
#include <string>
using namespace std;

struct Buku {
    int nomor_akses;
    string penulis;
    string judul;
    bool diterbitkan; // true = sudah diterbitkan, false = belum
};

int main() {
    Buku buku1;

    cout << "Masukkan nomor akses buku: ";
    cin >> buku1.nomor_akses;
    cin.ignore();
    cout << "Masukkan nama penulis: ";
    getline(cin, buku1.penulis);
    cout << "Masukkan judul buku: ";
    getline(cin, buku1.judul);

    char status;
    cout << "Apakah buku sudah diterbitkan? (y/n): ";
    cin >> status;

    if (status == 'y' || status == 'Y')
        buku1.diterbitkan = true;
    else
        buku1.diterbitkan = false;

    cout << "\nData Buku:\n";
    cout << "Nomor Akses : " << buku1.nomor_akses << endl;
    cout << "Penulis     : " << buku1.penulis << endl;
    cout << "Judul       : " << buku1.judul << endl;
    cout << "Status      : " << (buku1.diterbitkan ? "Diterbitkan" : "Belum diterbitkan") << endl;

    return 0;
}
