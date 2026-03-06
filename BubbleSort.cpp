#include <iostream>
using namespace std;

int a[20];
int n;

void input()
{
    while (true)

    {
        cout << "masuk panjang array : ";
        cin >> n;

        if (n <= 20)
        {
            break;
        }
        else
        {
            cout << "error : maksimal input array adalah 20! \n";
        }
    }

    cout << endl;
    cout << "====================" << endl;
    cout << "masukan elemen array" << endl;
    cout << "====================" << endl;
    
    for (int i = 0; i < n; i++)
    {
        cout << "masukan nilai ke - " << i + i << " : ";
        cin >> a[i];
    }
}

void display()
{
    cout << endl;
    cout << "==========================" << endl;
    cout << "elemen array telah terurut" << endl;
    cout << "==========================" << endl;
    for (int i = 0; i< n; i++)
    {
        cout << "data ke - " << i + 1 << " : " << a[i] << endl ;
    }
}

