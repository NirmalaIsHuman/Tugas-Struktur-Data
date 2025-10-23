#include <iostream>
#include <string>
using namespace std;

struct Buku {
    int nomor_akses;
    string penulis;
    string judul;
    int jumlah;
};

int main() {
    const int MAX = 100;
    Buku perpustakaan[MAX];
    int jumlah_buku = 0;
    int pilihan;
    string cari_penulis, cari_judul;

    do {
        cout << "\n=== MENU PERPUSTAKAAN ===\n";
        cout << "1 - Tampilkan informasi buku\n";
        cout << "2 - Tambahkan buku baru\n";
        cout << "3 - Tampilkan semua buku dari penulis tertentu\n";
        cout << "4 - Tampilkan jumlah buku dengan judul tertentu\n";
        cout << "5 - Tampilkan jumlah total buku di perpustakaan\n";
        cout << "6 - Terbitkan buku\n";
        cout << "0 - Keluar\n";
        cout << "Pilih menu: ";
        cin >> pilihan;
        cin.ignore();

        switch (pilihan) {
            case 1:
                if (jumlah_buku == 0)
                    cout << "Belum ada buku.\n";
                else {
                    for (int i = 0; i < jumlah_buku; i++) {
                        cout << "\nNomor Akses : " << perpustakaan[i].nomor_akses;
                        cout << "\nPenulis     : " << perpustakaan[i].penulis;
                        cout << "\nJudul       : " << perpustakaan[i].judul;
                        cout << "\nJumlah      : " << perpustakaan[i].jumlah << endl;
                    }
                }
                break;

            case 2:
                cout << "Masukkan nomor akses: ";
                cin >> perpustakaan[jumlah_buku].nomor_akses;
                cin.ignore();
                cout << "Masukkan nama penulis: ";
                getline(cin, perpustakaan[jumlah_buku].penulis);
                cout << "Masukkan judul buku: ";
                getline(cin, perpustakaan[jumlah_buku].judul);
                cout << "Masukkan jumlah buku: ";
                cin >> perpustakaan[jumlah_buku].jumlah;
                jumlah_buku++;
                cout << "Buku berhasil ditambahkan.\n";
                break;

            case 3:
                cout << "Masukkan nama penulis yang ingin dicari: ";
                getline(cin, cari_penulis);
                for (int i = 0; i < jumlah_buku; i++) {
                    if (perpustakaan[i].penulis == cari_penulis) {
                        cout << "\nJudul: " << perpustakaan[i].judul
                             << " | Jumlah: " << perpustakaan[i].jumlah << endl;
                    }
                }
                break;

            case 4:
                cout << "Masukkan judul buku yang ingin dicari: ";
                getline(cin, cari_judul);
                for (int i = 0; i < jumlah_buku; i++) {
                    if (perpustakaan[i].judul == cari_judul) {
                        cout << "Jumlah buku dengan judul tersebut: "
                             << perpustakaan[i].jumlah << endl;
                    }
                }
                break;

            case 5: {
                int total = 0;
                for (int i = 0; i < jumlah_buku; i++)
                    total += perpustakaan[i].jumlah;
                cout << "Jumlah total semua buku: " << total << endl;
                break;
            }

            case 6:
                cout << "Masukkan judul buku yang ingin diterbitkan: ";
                getline(cin, cari_judul);
                for (int i = 0; i < jumlah_buku; i++) {
                    if (perpustakaan[i].judul == cari_judul) {
                        if (perpustakaan[i].jumlah > 0) {
                            perpustakaan[i].jumlah--;
                            cout << "Buku berhasil diterbitkan. Sisa: "
                                 << perpustakaan[i].jumlah << endl;
                        } else
                            cout << "Stok habis!\n";
                    }
                }
                break;

            case 0:
                cout << "Keluar dari program.\n";
                break;

            default:
                cout << "Pilihan tidak valid!\n";
        }
    } while (pilihan != 0);

    return 0;
}
