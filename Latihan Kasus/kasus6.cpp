#include <iostream>
using namespace std;

// Mengembalikan hasil dari n * n
int Luas_Persegi(int n) {
    return n * n;
}

// Mengembalikan true jika n ganjil
bool is_ganjil(int n) {
    return n % 2 != 0;
}

// Mengembalikan true jika n genap
bool is_genap(int n) {
    return n % 2 == 0;
}

// Menampilkan deret 1 hingga n dan mengembalikan jumlahnya
int sum_n(int n) {
    int sum = 0;
    cout << "Deret bilangan: ";
    for (int i = 1; i <= n; i++) {
        cout << i << (i < n ? ", " : "\n");
        sum += i;
    }
    return sum;
}

// Mengembalikan rata-rata dari deret 1 sampai n
float avg_n(int n) {
    int total = sum_n(n);
    return static_cast<float>(total) / n;
}

int main() {
    int n;
    cout << "Masukkan bilangan bulat: ";
    cin >> n;

    cout << "\nLuas Persegi (" << n << " x " << n << ") = " << Luas_Persegi(n) << endl;
    cout << "Apakah bilangan ganjil? " << (is_ganjil(n) ? "Ya" : "Tidak") << endl;
    cout << "Apakah bilangan genap? " << (is_genap(n) ? "Ya" : "Tidak") << endl;

    int total = sum_n(n);
    cout << "Jumlah deret: " << total << endl;
    cout << "Rata-rata deret: " << avg_n(n) << endl;

    return 0;
}
