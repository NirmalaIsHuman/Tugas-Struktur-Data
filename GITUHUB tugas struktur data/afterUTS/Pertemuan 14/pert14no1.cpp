#include <iostream>
#include <string>
#include <iomanip> // Untuk merapikan tabel (setw)
#include <cstdlib> // Untuk system("cls")

using namespace std;

// 1. Definisi Struktur Node Mahasiswa
struct Mahasiswa {
    string nama;
    string nim;
    string gender;
    float nilai;
    Mahasiswa *next; // Pointer ke node selanjutnya
};

// Pointer Global Head
Mahasiswa *head = NULL;

// Fungsi untuk mengecek apakah list kosong
bool isEmpty() {
    return (head == NULL);
}

// 2. Fungsi INSERT DATA (Sorted / Terurut berdasarkan NIM)
void insertData() {
    Mahasiswa *baru = new Mahasiswa();
    
    // Input Data
    cout << "\n--- INSERT DATA (SORTED BY NIM) ---\n";
    cout << "Masukkan NIM    : "; cin >> baru->nim;
    cin.ignore(); // Membersihkan buffer enter
    cout << "Masukkan Nama   : "; getline(cin, baru->nama);
    cout << "Masukkan Gender : "; cin >> baru->gender;
    cout << "Masukkan Nilai  : "; cin >> baru->nilai;
    
    // Jika List Kosong
    if (isEmpty()) {
        head = baru;
        head->next = head; // Circular: Menunjuk ke diri sendiri
        cout << ">> Data pertama berhasil disimpan!\n";
        return;
    }

    // Mencari Tail (Node terakhir) untuk keperluan update pointer jika insert di Head
    Mahasiswa *tail = head;
    while (tail->next != head) {
        tail = tail->next;
    }

    // KASUS 1: Insert di Depan (NIM Baru < NIM Head)
    if (baru->nim < head->nim) {
        baru->next = head;
        tail->next = baru; // Tail harus menunjuk ke head baru
        head = baru;       // Pindahkan label Head
        cout << ">> Data berhasil disisipkan di awal (New Head)!\n";
    }
    // KASUS 2: Insert di Tengah atau Belakang
    else {
        Mahasiswa *current = head;
        // Loop berhenti jika next adalah head (akhir list) ATAU NIM next > NIM baru
        while (current->next != head && current->next->nim < baru->nim) {
            current = current->next;
        }
        
        // Sisipkan node baru setelah 'current'
        baru->next = current->next;
        current->next = baru;
        cout << ">> Data berhasil disisipkan secara urut!\n";
    }
}

// 3. Fungsi HAPUS DATA (Berdasarkan NIM)
void hapusData() {
    if (isEmpty()) {
        cout << "\n>> List Kosong! Tidak ada data untuk dihapus.\n";
        return;
    }

    string targetNIM;
    cout << "\n--- HAPUS DATA ---\n";
    cout << "Masukkan NIM yang akan dihapus: ";
    cin >> targetNIM;

    Mahasiswa *hapus = head;
    Mahasiswa *prev = NULL;

    // KASUS 1: Data yang dihapus ada di HEAD
    if (head->nim == targetNIM) {
        // Cek jika hanya ada 1 node
        if (head->next == head) {
            delete head;
            head = NULL;
            cout << ">> Data terakhir dihapus. List kini kosong.\n";
        } else {
            // Jika banyak node, cari tail dulu
            Mahasiswa *tail = head;
            while (tail->next != head) {
                tail = tail->next;
            }
            
            tail->next = head->next; // Tail menunjuk ke node kedua
            head = head->next;       // Head pindah ke node kedua
            delete hapus;
            cout << ">> Data Head (NIM " << targetNIM << ") berhasil dihapus.\n";
        }
        return;
    }

    // KASUS 2: Data ada di Tengah atau Akhir
    // Kita traverse mulai dari node kedua
    prev = head;
    hapus = head->next;
    
    while (hapus != head) {
        if (hapus->nim == targetNIM) {
            prev->next = hapus->next; // Bypass node yang dihapus
            delete hapus;
            cout << ">> Data NIM " << targetNIM << " berhasil dihapus.\n";
            return;
        }
        prev = hapus;
        hapus = hapus->next;
    }

    cout << ">> Data dengan NIM " << targetNIM << " TIDAK DITEMUKAN.\n";
}

// 4. Fungsi CETAK DATA (Traverse Circular)
void cetakData() {
    if (isEmpty()) {
        cout << "\n[ DATA KOSONG ]\n";
        return;
    }

    Mahasiswa *bantu = head;
    cout << "\n=== DATA MAHASISWA (TERURUT NIM) ===\n";
    cout << "+-----------------+----------------------+------------+-------+\n";
    cout << "| " << left << setw(15) << "NIM" 
         << "| " << left << setw(20) << "NAMA" 
         << "| " << left << setw(10) << "GENDER" 
         << "| " << left << setw(5) << "NILAI" << " |\n";
    cout << "+-----------------+----------------------+------------+-------+\n";

    do {
        cout << "| " << left << setw(15) << bantu->nim 
             << "| " << left << setw(20) << bantu->nama 
             << "| " << left << setw(10) << bantu->gender 
             << "| " << left << setw(5) << bantu->nilai << " |\n";
        bantu = bantu->next;
    } while (bantu != head); // Berhenti jika pointer kembali menunjuk ke Head
    
    cout << "+-----------------+----------------------+------------+-------+\n";
    // Indikator Circular
    cout << "   ^                                                      |\n";
    cout << "   |_________________(Circular Link)______________________|\n";
}

int main() {
    int pilihan;

    do {
        system("cls"); // Hapus layar (Animasi refresh menu)
        
        // Tampilkan Data Terlebih Dahulu (Agar user selalu melihat status list)
        if (!isEmpty()) {
            cetakData();
            cout << endl;
        }

        // Tampilan Menu Sesuai Permintaan
        cout << "CIRCULAR LINKED LIST\n";
        cout << "==========================\n";
        cout << "1. INSERT DATA\n";
        cout << "2. HAPUS DATA\n";
        cout << "3. CETAK DATA\n"; 
        cout << "4. EXIT\n";
        cout << "Pilihan (1 - 4) : ";
        cin >> pilihan;

        switch (pilihan) {
            case 1:
                insertData();
                cout << "\nTekan Enter untuk kembali...";
                system("pause > nul"); // Pause tanpa output teks default
                break;
            case 2:
                hapusData();
                cout << "\nTekan Enter untuk kembali...";
                system("pause > nul");
                break;
            case 3:
                system("cls");
                cetakData();
                cout << "\nTekan Enter untuk kembali ke menu...";
                system("pause > nul");
                break;
            case 4:
                cout << "\nKeluar dari program. Terima kasih!\n";
                break;
            default:
                cout << "\nPilihan tidak valid!\n";
                system("pause");
        }
    } while (pilihan != 4);

    return 0;
}