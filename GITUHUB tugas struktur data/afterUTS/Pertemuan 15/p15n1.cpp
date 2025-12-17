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
    Mahasiswa *prev;
    Mahasiswa *next;
};

// Pointer Global
Mahasiswa *head = NULL;

// Fungsi Cek Kosong
bool isEmpty() {
    return (head == NULL);
}

// Fungsi Insert Data (Sorted by NIM Ascending)
void insertData() {
    Mahasiswa *baru = new Mahasiswa();
    
    cout << "\n--- INSERT DATA (SORTED BY NIM) ---\n";
    cout << "Masukkan Nama   : "; 
    cin.ignore(); 
    getline(cin, baru->nama);
    cout << "Masukkan NIM    : "; cin >> baru->nim;
    cout << "Masukkan Gender : "; cin >> baru->gender;
    cout << "Masukkan Nilai  : "; cin >> baru->nilai;

    // Skenario 1: List Masih Kosong
    if (isEmpty()) {
        head = baru;
        head->next = head;
        head->prev = head;
        cout << "Data pertama berhasil ditambahkan!\n";
        return;
    }

    // Mencari node terakhir (tail) untuk mempermudah manipulasi
    Mahasiswa *last = head->prev;

    // Skenario 2: Insert di Depan (NIM Baru < Head)
    if (baru->nim < head->nim) {
        baru->next = head;
        baru->prev = last;
        last->next = baru;
        head->prev = baru;
        head = baru; // Pindahkan head ke data baru yang lebih kecil
        cout << "Data berhasil disisipkan di awal (New Head)!\n";
    }
    // Skenario 3: Insert di Tengah atau Belakang
    else {
        Mahasiswa *current = head;
        // Loop sampai ketemu posisi yang pas atau kembali ke awal
        // Kita berhenti jika next node nim-nya lebih besar dari nim baru
        // ATAU jika kita sudah sampai di node terakhir
        while (current->next != head && current->next->nim < baru->nim) {
            current = current->next;
        }

        // Sisipkan SETELAH current
        baru->next = current->next;
        baru->prev = current;
        current->next->prev = baru;
        current->next = baru;
        cout << "Data berhasil disisipkan secara urut!\n";
    }
}

// Fungsi Hapus Data Berdasarkan NIM
void hapusData() {
    if (isEmpty()) {
        cout << "\nList Kosong! Tidak ada data untuk dihapus.\n";
        return;
    }

    string targetNIM;
    cout << "\n--- HAPUS DATA ---\n";
    cout << "Masukkan NIM yang akan dihapus: ";
    cin >> targetNIM;

    Mahasiswa *current = head;
    bool found = false;

    // Pencarian Data
    do {
        if (current->nim == targetNIM) {
            found = true;
            break;
        }
        current = current->next;
    } while (current != head);

    if (!found) {
        cout << "Data dengan NIM " << targetNIM << " TIDAK DITEMUKAN.\n";
        return;
    }

    // Logika Penghapusan
    // Kasus 1: Hanya ada 1 node
    if (current->next == head && current->prev == head) {
        head = NULL;
        delete current;
        cout << "Data terakhir dihapus. List kini kosong.\n";
    }
    else {
        // Kasus 2: Node yang dihapus adalah Head
        if (current == head) {
            Mahasiswa *last = head->prev;
            head = head->next; // Geser head
            head->prev = last;
            last->next = head;
        }
        // Kasus 3: Node di tengah atau akhir (Logika umum Doubly)
        else {
            current->prev->next = current->next;
            current->next->prev = current->prev;
        }
        delete current;
        cout << "Data NIM " << targetNIM << " berhasil dihapus.\n";
    }
}

// Fungsi Cetak Data (Tampilan Tabel)
void cetakData() {
    if (isEmpty()) {
        cout << "\n[ DATA KOSONG ]\n";
        return;
    }

    Mahasiswa *bantu = head;
    cout << "\n--- DATA MAHASISWA (TERURUT NIM) ---\n";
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
    } while (bantu != head); // Berhenti jika kembali ke head
    
    cout << "+-----------------+----------------------+------------+-------+\n";
    
    // Visualisasi Link Circular (Opsional untuk memastikan circularity)
    cout << "Info: Node Terakhir (" << head->prev->nim << ") tersambung kembali ke Head (" << head->nim << ")\n";
}

int main() {
    int pilihan;

    do {
        system("cls"); // Animasi clear screen
        
        // Header
        cout << "CIRCULAR DOUBLY LINKED LIST ==========================\n";
        
        // Tampilkan data langsung di menu utama (Realtime view)
        cetakData(); 
        
        cout << "\nMENU UTAMA :\n";
        cout << "1. INSERT DATA\n";
        cout << "2. HAPUS DATA\n";
        cout << "3. CETAK DATA (Refresh)\n"; 
        cout << "4. EXIT\n";
        cout << "Pilihan (1 - 4) : ";
        cin >> pilihan;

        switch (pilihan) {
            case 1:
                insertData();
                system("pause"); // Pause agar user bisa baca pesan sukses
                break;
            case 2:
                hapusData();
                system("pause");
                break;
            case 3:
                // Loop akan mengulang dan mencetak ulang (refresh)
                break;
            case 4:
                cout << "\nKeluar dari program. Terima kasih!\n";
                break;
            default:
                cout << "Pilihan tidak valid!\n";
                system("pause");
        }
    } while (pilihan != 4);

    return 0;
}