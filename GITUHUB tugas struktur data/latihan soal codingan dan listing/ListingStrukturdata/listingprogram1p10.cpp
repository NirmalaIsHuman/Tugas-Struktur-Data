#include <iostream>
#include <stdlib.h>
using namespace std;

struct Node {
    int data;
    Node* next;
};

class Stack {
private:
    Node* top;

public:
    Stack() {
        top = NULL;
    }

    void push(int value) {
        Node* newNode = new Node();
        newNode->data = value;
        newNode->next = top;
        top = newNode;
        cout << value << " dimasukkan ke dalam stack." << endl;
    }

    void pop() {
        if (top == NULL) {
            cout << "Stack kosong, tidak ada elemen untuk dihapus." << endl;
            return;
        }

        Node* temp = top;
        cout << "Elemen " << top->data << " dihapus dari stack." << endl;
        top = top->next;
        delete temp;
    }

    void peek() {
        if (top == NULL) {
            cout << "Stack kosong." << endl;
            return;
        }
        cout << "Elemen paling atas: " << top->data << endl;
    }

    void display() {
        if (top == NULL) {
            cout << "Stack kosong." << endl;
            return;
        }

        Node* temp = top;
        cout << "Isi Stack: ";
        while (temp != NULL) {
            cout << temp->data << " ";
            temp = temp->next;
        }
        cout << endl;
    }
};

int main() {
    Stack s;
    s.push(10);
    s.push(20);
    s.push(30);
    s.display();

    s.pop();
    s.display();

    s.peek();
    return 0;
}

