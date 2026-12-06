// --------------------------------------------
// Program: Perhitungan Upah Lembur Karyawan
// File   : kasus 2
// Nama   : Ahnaf Fawwaz Arjanta
// NIM    : A11.2024.15835
// --------------------------------------------

#include <iostream>
using namespace std;

int main() {
    int jam_kerja, jam_lembur;
    float upah, upah_regular, overpay, total_upah;

    cout << "Masukkan jam kerja: ";
    cin >> jam_kerja;
    cout << "Masukkan jam lembur: ";
    cin >> jam_lembur;
    cout << "Masukkan nilai upah per jam: ";
    cin >> upah;

    // Hitung upah regular
    upah_regular = jam_kerja * upah;

    // Hitung overpay = (jam kerja – jam lembur) * upah * 30%
    overpay = (jam_kerja - jam_lembur) * upah * 0.3;

    // Total upah = upah regular + overpay
    total_upah = upah_regular + overpay;

    // Tampilkan hasil
    cout << "Upah Regular     : " << upah_regular << endl;
    cout << "Overpay (30%)    : " << overpay << endl;
    cout << "Total Upah       : " << total_upah << endl;

    return 0;
}
