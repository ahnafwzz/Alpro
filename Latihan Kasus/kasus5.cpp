#include <iostream>
using namespace std;

// Membuat struct nilai menggunakan typedef
typedef struct nilai {
    int x;
    int y;
} nilai;

int main() {
    nilai n1;
    n1.x = 5;
    n1.y = 10;

    cout << "Nilai x: " << n1.x << endl;
    cout << "Nilai y: " << n1.y << endl;

    // Analisis:
    // Dengan typedef, kita bisa menggunakan 'nilai' langsung tanpa 'struct nilai'.
    // Tanpa typedef, kita harus menulis 'struct nilai n1;'.
    return 0;
}
