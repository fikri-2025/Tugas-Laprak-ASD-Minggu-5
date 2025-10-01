#include <iostream>
using namespace std;

// Subprogram untuk operasi matematika menggunakan pointer
void operasiMatematika(int *x, int *y, int *z) {
    // Reset nilai awal melalui pointer
    *x = 0;
    *z = 1;
    
    // Hitung *x = ∑(n²) untuk n = 1 sampai *y
    cout << "\nProses perhitungan *x:" << endl;
    for (int n = 1; n <= *y; n++) {
        int kuadrat = n * n;
        *x += kuadrat;
        cout << n << "² = " << kuadrat;
        if (n < *y) cout << " + ";
    }
    cout << " = " << *x << endl;
    
    // Hitung *z = perkalian bilangan ganjil (2n-1) untuk n = 1 sampai *y
    cout << "\nProses perhitungan *z:" << endl;
    for (int n = 1; n <= *y; n++) {
        int bilanganGanjil = 2 * n - 1;
        *z *= bilanganGanjil;
        cout << bilanganGanjil;
        if (n < *y) cout << " × ";
    }
    cout << " = " << *z << endl;
}

int main() {
    cout << "=== PROGRAM OPERASI MATEMATIKA DENGAN POINTER ===" << endl;
    
    int x, z, y;
    int *ptr_x = &x;
    int *ptr_y = &y;
    int *ptr_z = &z;
    
    // Input dari pengguna menggunakan pointer
    cout << "Masukkan nilai y: ";
    cin >> *ptr_y;
    
    // Panggil subprogram dengan pointer
    operasiMatematika(ptr_x, ptr_y, ptr_z);
    
    // Output hasil akhir menggunakan pointer
    cout << "\n=== HASIL AKHIR ===" << endl;
    cout << "Nilai y = " << *ptr_y << endl;
    cout << "Nilai *x = ∑(n²) = " << *ptr_x << endl;
    cout << "Nilai *z = perkalian bilangan ganjil = " << *ptr_z << endl;
    
    return 0;
}