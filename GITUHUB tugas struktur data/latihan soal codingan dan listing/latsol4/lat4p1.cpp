#include <iostream>
using namespace std;

int main() {
    int S[10], top = -1, data;
    while (true) {
        cout << "Masukkan data (999 untuk berhenti): ";
        cin >> data;
        if (data == 999) break;
        if (data >= 60) {
            if (top < 9) {
                S[++top] = data;
                cout << "Data " << data << " dimasukkan ke stack." << endl;
            } else {
                cout << "Stack Penuh" << endl;
                break;
            }
        } else {
            if (top >= 0) {
                cout << "Data " << S[top--] << " diambil dari stack." << endl;
            } else {
                cout << "Stack Kosong" << endl;
                break;
            }
        }
    }
    return 0;
}
