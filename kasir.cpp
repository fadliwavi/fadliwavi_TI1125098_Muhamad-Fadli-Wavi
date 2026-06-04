#include <iostream>
#include <vector>

using namespace std;

struct Item {
    string id;
    string name;
    double price;
};

int main() {

    std::vector<Item> user_Products;
    bool isBuy = false;
    char userAnswer;
    int userChoice = 0;
    double total = 0.0;

    int productLength = 3;

    Item products[3] = {
        {"product-01", "Indome Goreng",3000},
        {"product-02", "Rokok Surya",30000},
        {"product-01", "Good Day",2000},
    };

    cout <<"=========================" << endl;
    cout <<"\tProducts"<< endl;
    cout <<"=========================\n" << endl;

     productLength = 3;
    for (int i = 0; i <productLength; i++) {
        cout << (i+1) << "-" << products[i].name << endl;
        cout << "Rp" << products[i].price << endl;
    }
            
    cout << endl;

    while (!isBuy) {
        cout << "\nBeli product? (y/N): ";
        cin >> userAnswer;

        if (userAnswer =='y' ||userAnswer =='Y') {
            cout << "\nMasukkan pilihan: ";
            cin >> userChoice;

            user_Products.push_back(products[userChoice - 1]);
        } else {
            isBuy = !isBuy;
            cout << "\nTerima kasih." << endl;
        }
    }

    if(user_Products.size() > 0) {
        cout << "\n===========================================" << endl;
        cout << "\tPembelian Products" << endl;
        cout << "============================================\n" << endl;

        for(int i = 0;i <user_Products.size(); i++) {
            cout << (i + 1) << ". " << user_Products[i].name ;
            cout << "Rp" << user_Products[i].price << endl;

            total += user_Products[i].price;

            cout << endl;
        } 

        cout <<"Total:" <<total << endl;
    }

    return 0;
}