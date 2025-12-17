#include <iostream>
#include <string>
#include <iomanip>
#include <cstdlib> // Untuk system("cls")

using namespace std;

// Struktur Data Mahasiswa
struct Mahasiswa {
    string nama;
    string nim;
    string gender;
    float nilai;
    Mahasiswa* next;
};

// Global Head (Dummy Node)
Mahasiswa* head;

// Inisialisasi Stack dengan Dummy Head
void initStack() {
    head = new Mahasiswa();
    head->next = NULL;
    // Dummy node tidak diisi data
}

bool isEmpty() {
    return (head->next == NULL);
}

// Fungsi Push (Insert Data)
void push() {
    Mahasiswa* baru = new Mahasiswa();
    
    cout << "\n--- INSERT DATA (PUSH) ---\n";
    cout << "Masukkan Nama   : "; 
    cin.ignore(); 
    getline(cin, baru->nama);
    cout << "Masukkan NIM    : "; cin >> baru->nim;
    cout << "Masukkan Gender : "; cin >> baru->gender;
    cout << "Masukkan Nilai  : "; cin >> baru->nilai;

    // Logika Linked List dengan Head
    // Node baru disisipkan setelah Head (menjadi elemen pertama)
    baru->next = head->next;
    head->next = baru;

    cout << "Data berhasil ditambahkan ke tumpukan!" << endl;
}

// Fungsi Pop (Hapus Data)
void pop() {
    if (isEmpty()) {
        cout << "\nStack Kosong! Tidak ada data untuk dihapus.\n";
        return;
    }

    // Hapus node tepat setelah Head
    Mahasiswa* hapus = head->next;
    head->next = hapus->next;
    
    cout << "\n--- HAPUS DATA (POP) ---\n";
    cout << "Data Mahasiswa NIM " << hapus->nim << " telah dihapus (Pop)." << endl;
    
    delete hapus;
}

// Fungsi Cetak (Visualisasi Stack)
void cetak() {
    if (isEmpty()) {
        cout << "\n[ Stack Kosong ]\n";
        return;
    }

    Mahasiswa* bantu = head->next;
    cout << "\n=== VISUALISASI STACK (TOP) ===\n";
    cout << "            |   |\n";
    cout << "            v   v\n";

    while (bantu != NULL) {
        cout << "+------------------------------+\n";
        cout << "| NIM    : " << left << setw(19) << bantu->nim << " |\n";
        cout << "| Nama   : " << left << setw(19) << bantu->nama << " |\n";
        cout << "| Gender : " << left << setw(19) << bantu->gender << " |\n";
        cout << "| Nilai  : " << left << setw(19) << bantu->nilai << " |\n";
        cout << "+------------------------------+\n";
        cout << "            |   |\n"; // Konektor visual
        bantu = bantu->next;
    }
    cout << "       [ BOTTOM / DASAR ]\n";
}

int main() {
    int pilihan;
    initStack();

    do {
        system("cls"); // Animasi clear screen (Ganti "clear" jika di Linux/Mac)
        cout << "======================================\n";
        cout << "   PROGRAM STACK (WITH DUMMY HEAD)    \n";
        cout << "======================================\n";
        
        // Menampilkan Stack setiap kali menu muncul (efek animasi)
        cetak(); 
        
        cout << "\nMENU UTAMA :\n";
        cout << "1. INSERT DATA (PUSH)\n";
        cout << "2. HAPUS DATA (POP)\n";
        cout << "3. REFRESH VIEW (CETAK)\n";
        cout << "4. EXIT\n";
        cout << "Pilihan Anda [1-4]: ";
        cin >> pilihan;

        switch (pilihan) {
            case 1:
                push();
                system("pause"); // Tahan layar agar user bisa baca
                break;
            case 2:
                pop();
                system("pause");
                break;
            case 3:
                // Hanya me-refresh loop, otomatis mencetak ulang
                break;
            case 4:
                cout << "Keluar program...\n";
                break;
            default:
                cout << "Pilihan tidak valid!\n";
                system("pause");
        }
    } while (pilihan != 4);

    return 0;
}