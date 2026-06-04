#include<iostream>
using namespace std;

int main            (){
    for(int baris =1 ;baris <= 10000; baris++){
        for(int kolom =1; kolom <= 3; kolom++){
            cout << "* ";
        }
    }
    //Untuk setiap 1 kali perulangan "baris". Program akan menjalankan perulangan "kolom" sebanyak 3 kali. Hasilnya akan membentuk pola bBintang 3X3
    return 0;
}