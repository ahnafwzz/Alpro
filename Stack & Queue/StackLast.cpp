#include <iostream>
using namespace std;

// Struktur Node untuk stack
struct tElmtStack {
    int data;
    tElmtStack* next;
};

typedef struct tElmtStack Stack;

// Inisialisasi TOP
Stack* TOP = nullptr;

// Mengecek apakah stack kosong
bool isEmpty() {
    return TOP == nullptr;
}

// Fungsi untuk push (Menambahkan elemen di akhir stack)
void push(int data) {
    Stack* newNode = new Stack;
    newNode->data = data;
    newNode->next = nullptr;
    if (isEmpty()) {
        TOP = newNode;
    } else {
        Stack* current = TOP;
        while (current->next != nullptr) {
            current = current->next;
        }
        current->next = newNode;
    }
    cout << "[PUSH] Data " << data << " ditambahkan ke stack." << endl;
}

// Fungsi untuk pop (menghapus elemen dari akhir stack)
void pop() {
    if (isEmpty()) {
        cout << "[POP] Stack kosong, tidak ada yang di-pop." << endl;
        return;
    }

    if (TOP->next == nullptr) {
        cout << "[POP] Data " << TOP->data << " dihapus dari stack." << endl;
        delete TOP;
        TOP = nullptr;
    } else {
        Stack* current = TOP;
        while (current->next->next != nullptr) {
            current = current->next;
        }
        Stack* temp = current->next;
        cout << "[POP] Data " << temp->data << " dihapus dari stack." << endl;
        delete temp;
        current->next = nullptr;
    }
}

// Fungsi untuk menampilkan stack
void displayStack() {
    if (isEmpty()) {
        cout << "[DISPLAY] Stack kosong." << endl;
        return;
    }

    Stack* current = TOP;
    int index = 0;

    cout << endl << "=== Isi Stack (dari bawah ke atas) ===" << endl;
    while (current != nullptr) {
        cout << "[" << index++ << "] Data: " << current->data
             << " | Alamat: " << current
             << " | Next: " << current->next << endl;
        current = current->next;
    }
    cout << "======================================" << endl;
}

int main() {
    cout << "=== Program Stack - Insert Last / Delete Last ===" << endl;

    // Memastikan stack kosong
    if (isEmpty()) {
        cout << "[INFO] Stack baru saja diinisialisasi dan kosong." << endl;
    }

    // Push beberapa elemen ke dalam stack
    push(10);
    push(20);
    push(30);

    // Menampilkan isi stack
    displayStack();

    // Pop beberapa elemen dari stack
    pop();
    displayStack();

    pop();
    displayStack();

    pop();
    displayStack();

    // Coba pop dari stack kosong
    pop();

    return 0;
}
