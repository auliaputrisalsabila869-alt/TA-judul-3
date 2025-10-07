#include <iostream>
using namespace std;

int main() {
    const int n = 7;  
    int tiket[n] = {12, 5, 23, 8, 15, 3, 19, 14, 24, 10};  
    
    int target; 
    int posisi = -1;  
    
    cout << "Cari Nomor Tiket di Antrian Bioskop" << endl;
    cout << "Daftar tiket: 12, 5, 23, 8, 15, 3, 19, 14, 24, 10" << endl;
    cout << "Masukkan nomor tiket Anda: ";
    cin >> target;  
    
    for (int i = 0; i < n; i++) {
        if (tiket[i] == target) {
            posisi = i + 1; 
            break;  
        }
    }
    
    if (posisi != -1) {
        cout << "Tiket nomor " << target << " ditemukan di giliran ke-" << posisi << "!" << endl;
    } else {
        cout << "Maaf, tiket nomor " << target << " tidak ada di daftar antrian." << endl;
    }
    
    cout << "Selamat menonton film!" << endl;
    return 0;
}
