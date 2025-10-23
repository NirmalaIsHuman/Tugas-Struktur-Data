#include <iostream>
using namespace std;

int main() {
    int S[10] = {10, 20, 30, 40, 50};
    int top = 4;
    while (top >= 0) {
        cout << "Data " << S[top--] << " diambil dari stack." << endl;
    }
    cout << "Stack Kosong" << endl;
    return 0;
}
