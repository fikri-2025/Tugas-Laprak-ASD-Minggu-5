#include <iostream>
using namespace std;

// Prosedur untuk menghitung jumlah bilangan ganjil
void jumlahBilanganGanjil(int *x, int y) {
    *x = 0; // Inisialisasi nilai melalui pointer
    for (int i = 1; i <= y; i++) {
        if (i % 2 != 0) { // Cek apakah bilangan ganjil
            *x += i; // Tambahkan ke hasil melalui pointer
        }
    }
}

int main() {
    cout << "=== PROGRAM JUMLAH BILANGAN GANJIL ===" << endl;
    
    int hasil;
    int y;
    
    // Input dari pengguna
    cout << "Masukkan nilai y: ";
    cin >> y;
    
    // Panggil prosedur dengan passing alamat variabel hasil
    jumlahBilanganGanjil(&hasil, y);
    
    // Output hasil
    cout << "Jumlah bilangan ganjil dari 1 sampai " << y << " = " << hasil << endl;
    
    // Test case dari contoh
    cout << "\nTest case (y=10):" << endl;
    jumlahBilanganGanjil(&hasil, 10);
    cout << "Hasil = " << hasil << " // (1 + 3 + 5 + 7 + 9)" << endl;
    
    return 0;
}