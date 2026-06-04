#include <iostream>
#include <iomanip>
#include <ctime>
using namespace std;
//===============================
// Fungsi tanpa parameter
//===============================

void tampilkanBarang(){
  cout <<"=====DAFTAR BARANG=====" << endl;
  cout <<"1. Sarden     :Rp 15.000 " << endl;
  cout <<"2. Sabun      :Rp 5000 " << endl;
  cout <<"3. Minyak     :Rp 20.000 " << endl;
  cout <<"4. Beras      :Rp 50.000 " << endl;
  cout <<"===============================" << endl;

}
//================================
// Fungsi dengan parameter
//================================

int hitungTotal (int harga, int jumlah){
    return harga * jumlah; 
}
//===============================
// fungsi dengan nilai balik
//===============================

double hitungDiskon (double total){
    if (total >= 100000){
        return total * 0.1; //Diskon 10%
    }
    return 0;
}

double hitungPajak (double total) {
    return total * 0.05; // Pajak 5%
}
//=================================
// Fungsi dengan parameter
//=================================
// Prosedur dengan parameter
void cetakStruk (double total, double diskon, double pajak){
    time_t now = time(0);
    char * dt = ctime(&now);
// Mencetak judul struk pembelian
    cout << "Tanggal Transaksi : " << dt; 
    cout <<"Total Belanja      : Rp " << fixed << setprecision(2) << total << endl;
    cout <<"Diskon             : Rp " << diskon << endl;
    cout <<"Pajak              : Rp " << pajak << endl;
    cout <<"Total Bayar        : Rp " <<(total- diskon+ pajak) << endl;
    cout<<"\n==========================\n";
}

int main () {
    // Memanggil fungsi tanpa parameter
    int pilihan, jumlah;
    double total = 0;
    char ulang;
    
    do {
        tampilkanBarang(); // Hanya untuk menampilkan daftar barang
        cout <<"Pilih barang (1-4): ";
        cin >> pilihan;
        cout <<"Masukan jumlah: ";
        cin >>jumlah;


        //=======================
        // Percabangan
        //========================
        int harga = 0;
        switch (pilihan) {
            case 1: harga = 15000; break;
            case 2: harga = 5000; break;
            case 3: harga = 20000; break;
            case 4: harga = 50000; break;
            default: cout <<"Pilihan tidak valid!\n"; continue;
        }

        // Memanggil funsi dengan parameter
        total += hitungTotal(harga, jumlah);
        cout << "Apakah anda ingin menembah lagi? (y/n): ";
        cin >> ulang;

    } while (ulang == 'y' || ulang == 'Y');

    // Hitung diskon dan pajak
    double diskon = hitungDiskon (total);
    double pajak = hitungPajak(total);

    // cetak struk (prosedur dengan parameter)
    cetakStruk (total, diskon, pajak);

    return 0;

}
