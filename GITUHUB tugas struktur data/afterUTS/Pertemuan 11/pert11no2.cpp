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

struct StackLL {
    Mahasiswa* top;
    StackLL() : top(nullptr) {}

    bool isEmpty() const { return top == nullptr; }

    void push(const string& nama, const string& nim, const string& gender, float nilai) {
        Mahasiswa* baru = new Mahasiswa{nama, nim, gender, nilai, top};
        top = baru;
        cout << "PUSH: " << nama << " dimasukkan ke Stack\n\n";
    }

    void pop() {
        if (isEmpty()) {
            cout << "Stack kosong, tidak ada data yang dapat dihapus\n\n";
            return;
        }
        Mahasiswa* hapus = top;
        top = top->next;
        cout << "POP : " << hapus->nama << " terhapus dari Stack\n\n";
        delete hapus;
    }

    void print() const {
        if (isEmpty()) {
            cout << "Stack kosong\n\n";
            return;
        }
        cout << left
             << setw(20) << "Nama"
             << setw(18) << "NIM"
             << setw(8)  << "Gender"
             << setw(8)  << "Nilai" << "\n";
        cout << string(54, '-') << "\n";
        for (Mahasiswa* p = top; p != nullptr; p = p->next) {
            cout << left
                 << setw(20) << p->nama
                 << setw(18) << p->nim
                 << setw(8)  << p->gender
                 << setw(8)  << fixed << setprecision(2) << p->nilai << "\n";
        }
        cout << "\n";
    }

    void clearAll() {
        while (!isEmpty()) pop();
    }
};

static void clearLine() {
    cin.ignore(numeric_limits<streamsize>::max(), '\n');
}

int main() {
    StackLL S;
    int pilih;

    do {
        cout << "=== MENU STACK LINKED LIST (Tanpa Head) ===\n";
        cout << "1. INSERT DATA (PUSH)\n";
        cout << "2. HAPUS DATA  (POP)\n";
        cout << "3. CETAK DATA  (PRINT)\n";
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

        if (pilih == 1) {
            string nama, nim, gender;
            float nilai;

            cout << "Masukkan Nama        : ";
            getline(cin, nama);

            cout << "Masukkan NIM         : ";
            getline(cin, nim);

            cout << "Masukkan Gender (L/P): ";
            getline(cin, gender);

            cout << "Masukkan Nilai       : ";
            while (!(cin >> nilai)) {
                cin.clear();
                clearLine();
                cout << "Input nilai tidak valid. Masukkan angka: ";
            }
            clearLine();

            S.push(nama, nim, gender, nilai);
        } else if (pilih == 2) {
            S.pop();
        } else if (pilih == 3) {
            S.print();
        } else if (pilih == 4) {
            cout << "Program selesai\n";
        } else {
            cout << "Pilihan tidak tersedia!\n\n";
        }
    } while (pilih != 4);

    // S.clearAll(); // aktifkan jika ingin bersih-bersih sebelum exit
    return 0;
}
