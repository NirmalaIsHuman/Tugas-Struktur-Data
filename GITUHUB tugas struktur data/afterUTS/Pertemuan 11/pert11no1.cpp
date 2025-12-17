#include <iostream>
#include <iomanip>
#include <string>
#include <limits>
using namespace std;

struct Mahasiswa {
    string nama;
    string nim;
    string gender;
    float nilai;
    Mahasiswa* next;
};

Mahasiswa* head = nullptr;   // pointer ke elemen teratas stack

bool isEmpty() { return head == nullptr; }

static void clearLine() {
    cin.ignore(numeric_limits<streamsize>::max(), '\n');
}

void insertData() {
    Mahasiswa* baru = new Mahasiswa;

    cout << "Masukkan Nama        : ";
    getline(cin, baru->nama);

    cout << "Masukkan NIM         : ";
    getline(cin, baru->nim);

    cout << "Masukkan Gender (L/P): ";
    getline(cin, baru->gender);

    cout << "Masukkan Nilai       : ";
    while (!(cin >> baru->nilai)) {
        cin.clear();
        clearLine();
        cout << "Input nilai tidak valid. Masukkan angka: ";
    }
    clearLine();

    baru->next = head;
    head = baru;

    cout << "\nData " << baru->nama << " berhasil dimasukkan ke Stack.\n\n";
}

void hapusData() {
    if (isEmpty()) {
        cout << "Stack kosong, tidak ada data yang dapat dihapus.\n\n";
        return;
    }
    Mahasiswa* hapus = head;
    head = head->next;
    cout << "Data terhapus: " << hapus->nama << "\n\n";
    delete hapus;
}

void cetakData() {
    if (isEmpty()) {
        cout << "Stack kosong.\n\n";
        return;
    }

    cout << left << setw(20) << "Nama"
         << setw(18) << "NIM"
         << setw(8)  << "Gender"
         << setw(8)  << "Nilai" << "\n";
    cout << string(54, '-') << "\n";

    for (Mahasiswa* p = head; p != nullptr; p = p->next) {
        cout << left << setw(20) << p->nama
             << setw(18) << p->nim
             << setw(8)  << p->gender
             << setw(8)  << fixed << setprecision(2) << p->nilai << "\n";
    }
    cout << "\n";
}

int main() {
    int pilih;

    do {
        cout << "=== MENU STACK LINKED LIST (Dengan Head) ===\n";
        cout << "1. INSERT DATA\n";
        cout << "2. HAPUS DATA\n";
        cout << "3. CETAK DATA\n";
        cout << "4. EXIT\n";
        cout << "Pilihan : ";
        cout.flush();

        if (!(cin >> pilih)) {
            cin.clear();
            clearLine();
            cout << "Input menu tidak valid.\n\n";
            continue;
        }
        clearLine();
        cout << "\n";

        switch (pilih) {
        case 1: insertData(); break;
        case 2: hapusData();  break;
        case 3: cetakData();  break;
        case 4: cout << "Program selesai.\n"; break;
        default: cout << "Pilihan tidak tersedia!\n\n"; break;
        }
    } while (pilih != 4);

    return 0;
}
