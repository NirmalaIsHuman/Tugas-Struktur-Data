#include <iostream>
using namespace std;

int main() {
    int S[10], top = -1, data;
    while (top < 9) {
        cout << "Masukkan data: ";
        cin >> data;
        S[++top] = data;
    }
    cout << "Stack Penuh" << endl;

    cout << "\nIsi Stack:" << endl;
    for (int i = top; i >= 0; i--) {
        cout << S[i] << endl;
    }

    return 0;
}
