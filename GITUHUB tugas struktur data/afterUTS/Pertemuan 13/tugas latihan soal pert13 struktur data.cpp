#include <iostream>
#include <string>
#include <iomanip>
using namespace std;

struct Mahasiswa {
    string nama;
    string nim;
    string gender;
    float nilai;
    Mahasiswa *next;
    Mahasiswa *prev;
};

Mahasiswa *head = NULL, *tail = NULL;

// Fungsi membuat node baru
Mahasiswa* buatNode(string nama, string nim, string gender, float nilai) {
    Mahasiswa *baru = new Mahasiswa;
    baru->nama = nama;
    baru->nim = nim;
    baru->gender = gender;
    baru->nilai = nilai;
    baru->next = baru->prev = NULL;
    return baru;
}

// Fungsi menambah data terurut naik berdasarkan NIM
void insertData(string nama, string nim, string gender, float nilai) {
    Mahasiswa *baru = buatNode(nama, nim, gender, nilai);

    if (!head) { // Jika list masih kosong
        head = tail = baru;
        return;
    }

    Mahasiswa *bantu = head;
    while (bantu && bantu->nim < nim)
        bantu = bantu->next;

    if (bantu == head) { // Sisip di awal
        baru->next = head;
        head->prev = baru;
        head = baru;
    } else if (bantu == NULL) { // Sisip di akhir
        tail->next = baru;
        baru->prev = tail;
        tail = baru;
    } else { // Sisip di tengah
        baru->prev = bantu->prev;
        baru->next = bantu;
        bantu->prev->next = baru;
        bantu->prev = baru;
    }
    cout << "Data berhasil ditambahkan!\n";
}

// Fungsi menghapus data berdasarkan NIM
void hapusData(string nim) {
    if (!head) {
        cout << "List kosong!\n";
        return;
    }

    Mahasiswa *hapus = head;
    while (hapus && hapus->nim != nim)
        hapus = hapus->next;

    if (!hapus) {
        cout << "Data dengan NIM " << nim << " tidak ditemukan!\n";
        return;
    }

    if (hapus == head && hapus == tail) {
        head = tail = NULL;
    } else if (hapus == head) {
        head = head->next;
        head->prev = NULL;
    } else if (hapus == tail) {
        tail = tail->prev;
        tail->next = NULL;
    } else {
        hapus->prev->next = hapus->next;
        hapus->next->prev = hapus->prev;
    }
    delete hapus;
    cout << "Data berhasil dihapus!\n";
}

// Fungsi menampilkan seluruh data
void cetakData() {
    if (!head) {
        cout << "List kosong!\n";
        return;
    }

    cout << left << setw(15) << "NIM"
         << setw(20) << "NAMA"
         << setw(10) << "GENDER"
         << setw(10) << "NILAI" << endl;
    cout << "-------------------------------------------------------------\n";

    Mahasiswa *bantu = head;
    while (bantu) {
        cout << left << setw(15) << bantu->nim
             << setw(20) << bantu->nama
             << setw(10) << bantu->gender
             << setw(10) << bantu->nilai << endl;
        bantu = bantu->next;
    }
}

int main() {
    int pilihan;
    string nama, nim, gender;
    float nilai;

    do {
        cout << "\nLIN. DOUBLY LINKED LIST\n";
        cout << "==============================\n";
        cout << "1. INSERT DATA\n";
        cout << "2. HAPUS DATA\n";
        cout << "3. CETAK DATA\n";
        cout << "4. EXIT\n";
        cout << "Pilihan (1-4): ";
        cin >> pilihan;

        switch (pilihan) {
            case 1:
                cout << "\nMasukkan NIM: ";
                cin >> nim;
                cin.ignore();
                cout << "Masukkan Nama: ";
                getline(cin, nama);
                cout << "Masukkan Gender (L/P): ";
                cin >> gender;
                cout << "Masukkan Nilai: ";
                cin >> nilai;
                insertData(nama, nim, gender, nilai);
                break;

            case 2:
                cout << "\nMasukkan NIM yang akan dihapus: ";
                cin >> nim;
                hapusData(nim);
                break;

            case 3:
                cout << endl;
                cetakData();
                break;

            case 4:
                cout << "Program selesai.\n";
                break;

            default:
                cout << "Pilihan tidak valid!\n";
        }
    } while (pilihan != 4);

    return 0;
}

