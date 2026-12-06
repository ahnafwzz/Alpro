#include <iostream>
#include <string>
using namespace std;

// Node Double Linked List
struct Qnode {
    string data;
    Qnode* next;
    Qnode* prev;
};

class Queue {
private:
    Qnode* head;
    Qnode* front;
    Qnode* rear;
    int max;
    int count;

public:
    Queue(int maxSize = 3) {
        head = nullptr;
        front = nullptr;
        rear = nullptr;
        max = maxSize;
        count = 0;
    }

    bool IsEmpty() {
        return head == nullptr;
    }

    bool IsFull() {
        return count >= max;
    }

    void Enqueue(string data) {
        cout << "Enqueue " << data << endl;
        if (IsFull()) {
            cout << "Queue penuh, tidak bisa menambahkan: " << data << endl;
            return;
        }

        Qnode* newNode = new Qnode{data, nullptr, nullptr};

        if (IsEmpty()) {
            head = front = rear = newNode;
        } else {
            rear->next = newNode;
            newNode->prev = rear;
            rear = newNode;
        }
        count++;
    }

    void InsertFirst(string data) {
        if (IsFull()) {
            cout << "Queue penuh. Tidak bisa insert first: " << data << endl;
            return;
        }

        Qnode* newNode = new Qnode{data, head, nullptr};
        if (head != nullptr) {
            head->prev = newNode;
        }
        head = newNode;

        if (rear == nullptr) {
            rear = newNode;
        }

        front = head;
        count++;
    }

    void Dequeue() {
        if (IsEmpty()) {
            cout << "Queue kosong, tidak ada yang di-dequeue" << endl;
            return;
        }

        Qnode* temp = head;
        head = head->next;
        if (head != nullptr) {
            head->prev = nullptr;
            front = head;
        } else {
            front = rear = nullptr;
        }

        cout << "Dequeued: " << temp->data << endl;
        delete temp;
        count--;
    }

    void displayQueue() {
        int sisa = max - count;
        if (IsEmpty()) {
            cout << "Queue kosong" << endl;
            return;
        }

        Qnode* current = head;
        cout << "\nIsi queue:\n";
        cout << "Front : " << front->data << endl;
        cout << "Rear  : " << rear->data << endl;
        cout << "-----------------------" << endl;
        while (current != nullptr) {
            cout << " " << current->data << endl;
            current = current->next;
        }
        cout << "-----------------------" << endl;
        cout << "Jumlah: " << count << ", Sisa: " << sisa << endl << endl;
    }
};

int main() {
    Queue queue;

    if (queue.IsEmpty()) {
        cout << "Queue baru saja diinisialisasi dan kosong.\n" << endl;
    }

    string proses[] = {"2D", "5F", "9L", "14Z"};
    string prosesKeempat = "";

    for (int i = 0; i < 4; i++) {
        if (!queue.IsFull()) {
            queue.Enqueue(proses[i]);
        } else {
            prosesKeempat = proses[i];
            cout << "Ditunda: " << prosesKeempat << endl;
        }
        queue.displayQueue();
    }

    queue.Dequeue();
    queue.InsertFirst(prosesKeempat);
    queue.displayQueue();
    
    return 0;
}
