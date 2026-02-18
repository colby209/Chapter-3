#include <iostream>
using namespace std;

int main()
{
    const int items = 3;
    const int quantity = 4;
    int cart[items][quantity];

    cout << "Enter price and quantity doe 5 items: " << endl;
    for (int row = 0; row < items; row++) 
    {
        cout << "Item " << (row + 1) << " price: ";
        cin >> cart[row][0];
        cout << "Item " << (row + 1) << " quantity: ";
        cin >> cart[row][1];
    }

    cout << "\nItem\tPrice\tQty\tSubtotal\n";

    int total = 0;
    for (int row = 0; row < items; row++) 
    {
        int price = cart[row][0];
        int qty = cart[row][1];
        int subtotal = price * qty;

        cout << (row + 1) << '\t' << price << "\t" << qty << '\t' << subtotal << endl;
        total += subtotal;
    }

    cout << "--------------------------------\n";
    cout << "Total:\t\t\t" << total << endl;
    return 0;
}

