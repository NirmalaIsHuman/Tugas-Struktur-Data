#include <iostream>
#define SIZE 5
using namespace std;

class CircularQueue {
private:
    int items[SIZE], front, rear;

public:
    CircularQueue() {
        front = -1;
        rear = -1;
    }

    bool isFull() {
        if ((front == 0 && rear == SIZE - 1) || (front == rear + 1))
            return true;
        return false;
    }

    bool isEmpty() {
        if (front == -1)
            return true;
        return false;
    }

    void enqueue(int element) {
        if (isFull()) {
            cout << "Queue penuh!" << endl;
            return;
        } else {
            if (front == -1)
                front = 0;
            rear = (rear + 1) % SIZE;
            items[rear] = element;
            cout << "Elemen " << element << " dimasukkan ke dalam queue." << endl;
        }
    }

    void dequeue() {
        if (isEmpty()) {
            cout << "Queue kosong!" << endl;
            return;
        } else {
            cout << "Elemen " << items[front] << " dihapus dari queue." << endl;
            if (front == rear) {
                front = -1;
                rear = -1;
            } else {
                front = (front + 1) % SIZE;
            }
        }
    }

    void display() {
        if (isEmpty()) {
            cout << "Queue kosong!" << endl;
        } else {
            cout << "Elemen dalam Circular Queue: ";
            int i = front;
            while (true) {
                cout << items[i] << " ";
                if (i == rear)
                    break;
                i = (i + 1) % SIZE;
            }
            cout << endl;
        }
    }
};

int main() {
    CircularQueue q;
    q.enqueue(10);
    q.enqueue(20);
    q.enqueue(30);
    q.enqueue(40);
    q.display();
    q.dequeue();
    q.display();
    q.enqueue(50);
    q.display();
    return 0;
}

