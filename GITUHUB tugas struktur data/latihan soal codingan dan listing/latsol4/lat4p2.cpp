#include <iostream>
using namespace std;

int main() {
    int S[10], top = -1, data;
    while (true) {
        cout << "Masukkan data (999 untuk berhenti): ";
        cin >> data;
        if (data == 999) break;
        if (top < 9) {
            S[++top] = data;
        } else {
            cout << "Stack Penuh" << endl;
            break;
        }
    }
    cout << "\nIsi stack (POP):" << endl;
    while (top >= 0) {
        cout << S[top--] << endl;
    }
    cout << "Stack Kosong" << endl;
    return 0;
}
