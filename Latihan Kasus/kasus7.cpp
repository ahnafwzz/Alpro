#include <iostream>
using namespace std;

int main() {
    int i = 15, *p, *q;

    // Awal
    p = &i;
    *p = 20;

    // 1. Tampilkan nilai i
    cout << "Nilai i setelah *p = 20: " << i << endl;

    // 2. Jika i = 50
    if (i == 50) {
        cout << "i = 50" << endl;
        cout << "Nilai p (alamat): " << p << endl;
    }

    // 3. q = &i dan *q = 100
    q = &i;
    *q = 100;

    cout << "\nSetelah *q = 100:" << endl;
    cout << "Nilai i: " << i << endl;
    cout << "Alamat q: " << q << endl;
    cout << "Alamat p: " << p << endl;

    // Analisis
    cout << "\nAnalisis:" << endl;
    cout << "- Pointer p dan q menunjuk ke variabel i yang sama." << endl;
    cout << "- Karena *q = 100, maka nilai i berubah menjadi 100." << endl;
    cout << "- Alamat p dan q akan sama karena keduanya menyimpan alamat &i." << endl;
    cout << "- Jadi nilai yang ditampilkan oleh *p dan *q adalah sama, yaitu 100." << endl;

    return 0;
}
