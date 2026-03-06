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

void Bubbleshort()
{
    cout << endl;
    cout << "\n===============" << endl;
    cout << "hasil setiap pass" << endl;
    cout << "\n===============" << endl;
    for (int pass = 1; pass < n; pass++)
    {
        for (int j = 0; j <= n - pass; j++)
        {
            if (a[j] > a[j + 1])
            {
                int temp = a[j];
                a[j] = a[j + 1];
                a[j + 1] = temp;
            }
            cout << "pass ke -" << pass << " :\t ";
            for (int k= 0; k < n; k++)
            {
                cout << a[k] << " \t ";
            }
            cout << endl;
        }
    }
}

int main()
{
    input();
    Bubbleshort();
    display();
    return 0;
}