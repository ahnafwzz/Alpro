#include <iostream>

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
    int max = 4;
    int count = 0;
    int sisa = max - count;
};

// Inisialisasi queue
List queue = {nullptr, nullptr, nullptr};

// Fungsi untuk mengecek apakah queue kosong
bool IsEmpty() {
    return queue.head == nullptr;
}

// Fungsi untuk mengecek apakah queue penuh (untuk simulasi)
bool IsFull() {
    return queue.count >= queue.max;
}

// Fungsi untuk enqueue (menambahkan elemen di akhir queue)
void Enqueue(string data) {
    cout << "Enqueue " << data << endl;

    if (IsFull()) {
        cout << "tidak boleh lagi " << endl;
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

        queue.count++; // Update count
    }
}

// Fungsi untuk dequeue (menghapus elemen dari awal queue)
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
    queue.count--; // Update count
}

// Fungsi untuk menyisipkan node setelah node tertentu
void InsertAfter(string target, string dataBaru) {
    Qnode* current = queue.head;
    while (current != nullptr && current->data != target) {
        current = current->next;
    }

    if (current != nullptr) {
        Qnode* newNode = new Qnode;
        newNode->data = dataBaru;
        newNode->next = current->next;
        current->next = newNode;

        if (newNode->next == nullptr) {
            queue.rear = newNode;
        }

        cout << "Disisipkan: " << dataBaru << " setelah " << target << endl;
        queue.count++;
    }
}

// Fungsi untuk menghapus node berdasarkan data
void DeleteByValue(string target) {
    if (IsEmpty()) return;

    Qnode* current = queue.head;
    Qnode* prev = nullptr;

    while (current != nullptr && current->data != target) {
        prev = current;
        current = current->next;
    }

    if (current == nullptr) {
        cout << "Data " << target << " tidak ditemukan.\n";
        return;
    }

    if (prev == nullptr) {
        queue.head = current->next;
    } else {
        prev->next = current->next;
    }

    if (current == queue.front) {
        queue.front = queue.head;
    }
    if (current == queue.rear) {
        queue.rear = prev;
    }

    cout << "Dihapus: " << current->data << endl;
    delete current;
    queue.count--;
}

// Fungsi untuk menampilkan isi queue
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
        cout << "- " << current->data << endl;
        current = current->next;
    }

    cout << "-----------------------" << endl << endl;
}


// Program utama
int main() {
    if (IsEmpty()) {
        cout << "Queue baru saja diinisialisasi dan kosong." << endl;
    }

    // Enqueue nama-nama
    Enqueue("Rama");
    displayQueue();
    Enqueue("Adi");
    displayQueue();
    Enqueue("Saputra"); 
    displayQueue();
    Enqueue("Saputri");
    displayQueue();

    // Sisipkan Ilmi setelah Adi
    InsertAfter("Adi", "Ilmi");
    displayQueue();

    // Hapus Adi
    DeleteByValue("Adi");
    displayQueue();

    // Dequeue (hapus front pertama)
    Dequeue(); 
    displayQueue();

    return 0;
}

