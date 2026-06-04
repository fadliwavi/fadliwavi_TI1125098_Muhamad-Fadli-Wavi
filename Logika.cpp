#include<iostream>
using namespace std;

// 1. DEKLARASI (Prototipe fingsi)
int hitungLuas (int panjang, int lebar)

int main() {
    int p= 10, l =5;

    // 2. PEMANGGILAN FUGSI
    int hasil = hitungLuas(p, l);

    cout <<"Panjang: "<< p << ", Lebar: "<< l << endl;
    cout <<"Luas Persegi Panjang: " << hasil << endl;
    return 0;

}