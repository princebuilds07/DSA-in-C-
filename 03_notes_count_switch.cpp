#include <iostream>
using namespace std;

int main()
{
    int amount;
    cout << "Enter amount: ";
    cin >> amount;

    int notes = 0;

    switch(100)
    {
        case 100:
            notes = amount / 100;
            cout << "100 notes: " << notes << endl;
            amount = amount % 100;

        case 50:
            notes = amount / 50;
            cout << "50 notes: " << notes << endl;
            amount = amount % 50;

        case 20:
            notes = amount / 20;
            cout << "20 notes: " << notes << endl;
            amount = amount % 20;

        case 10:
            notes = amount / 10;
            cout << "10 notes: " << notes << endl;
            amount = amount % 10;

        case 1:
            notes = amount / 1;
            cout << "1 notes: " << notes <<endl;    
    }

    return 0;
}