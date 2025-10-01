#include <iostream>
using namespace std;

// Fungsi untuk input array menggunakan pointer
void inputArray(int *arr, int *n) {
    cout << "Masukkan " << *n << " elemen: ";
    for (int i = 0; i < *n; i++) {
        cin >> *(arr + i); // Input menggunakan pointer arithmetic
    }
}

// Fungsi untuk menampilkan array menggunakan pointer
void tampilArray(int *arr, int *n) {
    int *ptr = arr;
    for (int i = 0; i < *n; i++) {
        cout << *(ptr + i) << " ";
    }
    cout << endl;
}

// Fungsi untuk membalik array menggunakan pointer
void balikArray(int *arr, int *n) {
    int *ptrAwal = arr;              // Pointer ke elemen pertama
    int *ptrAkhir = arr + (*n - 1);  // Pointer ke elemen terakhir
    
    cout << "\nProses pembalikan:" << endl;
    int step = 1;
    
    // Tukar elemen dari kedua ujung menuju tengah
    while (ptrAwal < ptrAkhir) {
        // Tukar nilai menggunakan pointer
        int temp = *ptrAwal;
        *ptrAwal = *ptrAkhir;
        *ptrAkhir = temp;
        
        cout << "Langkah " << step++ << ": Tukar " << *ptrAkhir << " dan " << *ptrAwal << endl;
        
        // Geser pointer
        ptrAwal++;
        ptrAkhir--;
    }
}

int main() {
    cout << "=== PROGRAM TUKAR ELEMEN ARRAY MENGGUNAKAN POINTER ===" << endl;
    
    int n;
    int *ptr_n = &n;
    
    // Input ukuran array menggunakan pointer
    cout << "Input n = ";
    cin >> *ptr_n;
    
    // Alokasi memori untuk array
    int *arr = new int[*ptr_n];
    
    // Input elemen array menggunakan pointer
    inputArray(arr, ptr_n);
    
    // Tampilkan array sebelum dibalik
    cout << "\nArray sebelum dibalik: ";
    tampilArray(arr, ptr_n);
    
    // Balik array menggunakan pointer
    balikArray(arr, ptr_n);
    
    // Tampilkan array setelah dibalik
    cout << "\nArray sesudah dibalik: ";
    tampilArray(arr, ptr_n);
    
    // Dealokasi memori
    delete[] arr;
    
    return 0;
}