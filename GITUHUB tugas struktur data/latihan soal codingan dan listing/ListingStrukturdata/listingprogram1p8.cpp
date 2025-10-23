#include <iostream>
#define SIZE 5
using namespace std;

class Deque {
private:
    int arr[SIZE];
    int front, rear;
    int count;

public:
    Deque() {
        front = -1;
        rear = 0;
        count = 0;
    }

    bool isFull() {
        return (count == SIZE);
    }

    bool isEmpty() {
        return (count == 0);
    }

    void insertFront(int key) {
        if (isFull()) {
            cout << "Deque penuh!" << endl;
            return;
        }

        if (front == -1) {
            front = 0;
            rear = 0;
        } else if (front == 0)
            front = SIZE - 1;
        else
            front = front - 1;

        arr[front] = key;
        count++;
        cout << "Elemen " << key << " dimasukkan di depan." << endl;
    }

    void insertRear(int key) {
        if (isFull()) {
            cout << "Deque penuh!" << endl;
            return;
        }

        if (front == -1) {
            front = 0;
            rear = 0;
        } else if (rear == SIZE - 1)
            rear = 0;
        else
            rear = rear + 1;

        arr[rear] = key;
        count++;
        cout << "Elemen " << key << " dimasukkan di belakang." << endl;
    }

    void deleteFront() {
        if (isEmpty()) {
            cout << "Deque kosong!" << endl;
            return;
        }

        cout << "Elemen " << arr[front] << " dihapus dari depan." << endl;

        if (front == rear) {
            front = -1;
            rear = -1;
        } else if (front == SIZE - 1)
            front = 0;
        else
            front = front + 1;

        count--;
    }

    void deleteRear() {
        if (isEmpty()) {
            cout << "Deque kosong!" << endl;
            return;
        }

        cout << "Elemen " << arr[rear] << " dihapus dari belakang." << endl;

        if (front == rear) {
            front = -1;
            rear = -1;
        } else if (rear == 0)
            rear = SIZE - 1;
        else
            rear = rear - 1;

        count--;
    }

    void display() {
        if (isEmpty()) {
            cout << "Deque kosong!" << endl;
            return;
        }

        cout << "Isi Deque: ";
        int i = front;
        for (int c = 0; c < count; c++) {
            cout << arr[i] << " ";
            i = (i + 1) % SIZE;
        }
        cout << endl;
    }
};

int main() {
    Deque dq;
    dq.insertRear(10);
    dq.insertRear(20);
    dq.insertFront(5);
    dq.insertFront(1);
    dq.display();
    dq.deleteRear();
    dq.display();
    dq.deleteFront();
    dq.display();
    return 0;
}

