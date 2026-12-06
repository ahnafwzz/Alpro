#include <iostream>
#include <string>
using namespace std;

// Struktur Node untuk queue
struct Qnode {
    string data;
    Qnode* next;
};

// Struktur List untuk menyimpan head dan front dari queue
struct List {
    Qnode* head;
    Qnode* front;
    Qnode* rear;
    int max = 3;
    int count = 0;
    int sisa = max - count;
};

// Inisialisasi queue
List queue = {nullptr, nullptr, nullptr};

bool IsEmpty() {
    return queue.head == nullptr;
}

bool IsFull() {
    return queue.count >= queue.max;
}

// (menambahkan elemen di akhir queue)
void Enqueue(string data) {
    cout << "Enqueue " << data << endl;

    if (IsFull()) {
        cout << "Queue penuh, tidak bisa menambahkan: " << data << endl;
    } else {
        Qnode* newNode = new Qnode;
        newNode->data = data;
        newNode->next = nullptr;

        if (IsEmpty()) {
            queue.head = newNode;
            queue.front = newNode;
            queue.rear = newNode;
        } else {
            Qnode* current = queue.head;
            while (current->next != nullptr) {
                current = current->next;
            }
            current->next = newNode;
            queue.rear = newNode;
        }

        queue.count++;
    }
}

// Fungsi untuk insert first
void InsertFirst(string data) {
    if (IsFull()) {
        cout << "Queue penuh. Tidak bisa insert first: " << data << endl;
        return;
    }

    Qnode* newNode = new Qnode;
    newNode->data = data;
    newNode->next = queue.head;
    queue.head = newNode;

    if (queue.rear == nullptr) {
        queue.rear = newNode;
    }

    queue.front = queue.head;
    queue.count++;
}

void Dequeue() {
    if (IsEmpty()) {
        cout << "Queue kosong, tidak ada yang di-dequeue" << endl;
        return;
    }
    Qnode* temp = queue.head;
    queue.head = queue.head->next;
    if (queue.head == nullptr) {
        queue.rear = nullptr;
        queue.front = nullptr;
    } else {
        queue.front = queue.head;
    }
    cout << "Dequeued: " << temp->data << endl;
    delete temp;
    queue.count--;
}

void displayQueue() {
    queue.sisa = queue.max - queue.count;
    if (IsEmpty()) {
        cout << "Queue kosong" << endl;
        return;
    }

    Qnode* current = queue.head;

    cout << "\nIsi queue:\n";
    cout << "Front : " << queue.front->data << endl;
    cout << "Rear  : " << queue.rear->data << endl;
    cout << "-----------------------" << endl;

    while (current != nullptr) {
        cout << " " << current->data << endl;
        current = current->next;
    }

    cout << "-----------------------" << endl;
    cout << "Jumlah: " << queue.count << ", Sisa: " << queue.sisa << endl << endl;
}

int main() {
    if (IsEmpty()) {
        cout << "Queue baru saja diinisialisasi dan kosong.\n" << endl;
    }

    string proses[] = {"2D", "5F", "9L", "14Z"};
    string prosesKeempat = ""; // ditampung jika penuh

    // Enqueue 4 proses, tapi max hanya 3
    for (int i = 0; i < 4; i++) {
        if (queue.count < queue.max) {
            Enqueue(proses[i]);
        } else {
            prosesKeempat = proses[i];
            cout << "Ditunda: " << prosesKeempat << endl;
        }
        displayQueue();
    }

    Dequeue();
    InsertFirst(prosesKeempat);
    displayQueue();

    cout <<" Nama : Ahnaf Fawwaz Arjanta"<< endl;
    cout <<" Nim  : A11.2024.15835"<< endl;
    cout << "  "<<endl;
    return 0;
}