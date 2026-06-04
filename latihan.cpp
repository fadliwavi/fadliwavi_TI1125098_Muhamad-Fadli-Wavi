#include <iostream>
using namespace std;

// Fungsi untuk menghitung total
int hitungTotal(int h, int j) {
    return h * j;
}

// Prosedur untuk mencetak struk
void cetakStruk(int hasil) {
    cout << "==========================" << endl;
    cout << "TOTAL BAYAR: Rp " << hasil << endl;
    cout << "==========================" << endl;
}

int main() {
    int harga, jumlah;

    // PINDAHKAN input user ke dalam main
    cout << "Masukkan harga: "; 
    cin >> harga;
    cout << "Masukkan jumlah: "; 
    cin >> jumlah;

    // Memanggil fungsi hitung
    int total = hitungTotal(harga, jumlah);

    // Menampilkan hasil
    cout << "\nTotal Belanja: " << total << endl;

    // Memanggil prosedur cetak struk
    cetakStruk(total);

    return 0;
}