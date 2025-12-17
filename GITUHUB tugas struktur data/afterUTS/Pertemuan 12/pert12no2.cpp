#include <iostream>
#include <iomanip>
#include <string>
#include <limits>
using namespace std;

struct Node {
    string nim, nama;
    int nilai;
    Node *prev, *next;
    Node(const string& i, const string& a, int n)
        : nim(i), nama(a), nilai(n), prev(nullptr), next(nullptr) {}
};

struct DLL {
    Node *head = nullptr, *tail = nullptr;

    void insertSorted(const string& nim, const string& nama, int nilai){
        Node* p = new Node(nim, nama, nilai);
        if(!head){ head = tail = p; return; }
        if(nilai <= head->nilai){
            p->next = head; head->prev = p; head = p; return;
        }
        if(nilai >= tail->nilai){
            tail->next = p; p->prev = tail; tail = p; return;
        }
        Node* cur = head->next;
        while(cur && cur->nilai < nilai) cur = cur->next;
        Node* L = cur->prev;
        L->next = p; p->prev = L;
        p->next = cur; cur->prev = p;
    }

    void printByNilai(int target = 90){
        bool ada = false;
        for(Node* cur=head; cur; cur=cur->next){
            if(cur->nilai == target){
                ada = true;
                cout << cur->nim << " - " << cur->nama << " - " << cur->nilai << "\n";
            }
        }
        if(!ada) cout << "(tidak ada nilai " << target << ")\n";
    }

    void printAll(){
        if(!head){ cout << "(kosong)\n"; return; }
        for(Node* cur=head; cur; cur=cur->next)
            cout << cur->nim << " - " << cur->nama << " - " << cur->nilai << "\n";
    }

    bool deleteByNim(const string& target = "2007140022"){
        Node* cur = head;
        while(cur && cur->nim != target) cur = cur->next;
        if(!cur) return false;
        if(cur == head) head = head->next;
        if(cur == tail) tail = tail->prev;
        if(cur->prev) cur->prev->next = cur->next;
        if(cur->next) cur->next->prev = cur->prev;
        delete cur;
        if(!head) tail = nullptr;
        return true;
    }

    double rataRata(){
        long long sum = 0; int cnt = 0;
        for(Node* cur=head; cur; cur=cur->next){ sum += cur->nilai; cnt++; }
        return cnt ? (double)sum / cnt : 0.0;
    }
};

int main(){
    // Biarkan default: cin TIED ke cout (jangan di-untie).
    // ios::sync_with_stdio(false); // opsional, tapi aman dimatikan untuk menghindari buffering aneh
    cin.tie(&cout); // pastikan terikat ke cout untuk auto-flush sebelum input

    DLL L;
    // data awal contoh
    L.insertSorted("2007140001","Alya",85);
    L.insertSorted("2007140002","Bima",90);
    L.insertSorted("2007140003","Cici",76);
    L.insertSorted("2007140022","Dodi",88);
    L.insertSorted("2007140005","Eka",90);

    while(true){
        cout << "\nMENU\n"
             << "1. Input data baru (tersortir naik by NILAI)\n"
             << "2. Tampilkan data NILAI = 90\n"
             << "3. Tampilkan seluruh data\n"
             << "4. Hapus data NIM = 2007140022\n"
             << "5. Hitung rata-rata kelas\n"
             << "0. Keluar\n"
             << "Pilih: " << flush;  // FLUSH!

        int p;
        if(!(cin >> p)){
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            cout << "Input salah. Coba lagi.\n";
            continue;
        }
        cin.ignore(numeric_limits<streamsize>::max(), '\n'); // bersihkan newline

        if(p==0) break;

        if(p==1){
            string nim, nama; int nilai;
            cout << "NIM  : " << flush;  getline(cin >> ws, nim);
            cout << "Nama : " << flush;  getline(cin >> ws, nama);
            cout << "Nilai: " << flush;
            if(!(cin >> nilai)){
                cin.clear();
                cin.ignore(numeric_limits<streamsize>::max(), '\n');
                cout << "Nilai harus angka!\n";
                continue;
            }
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            L.insertSorted(nim, nama, nilai);
            cout << "OK. Data masuk.\n";
        }
        else if(p==2){
            L.printByNilai(90);
        }
        else if(p==3){
            L.printAll();
        }
        else if(p==4){
            bool ok = L.deleteByNim("2007140022");
            cout << (ok ? "Data terhapus\n" : "NIM tidak ditemukan\n");
        }
        else if(p==5){
            cout.setf(ios::fixed);
            cout << setprecision(2) << "Rata-rata: " << L.rataRata() << "\n";
        }
        else{
            cout << "Menu tidak ada.\n";
        }
    }
    return 0;
}
