#include<iostream>
using namespace std;

int fib(int n)
{
    if (n == 1)
    {
        cout << 0;
    }
    else if(n == 1)
    {
        cout << 0 << endl << 1; 
    }
    else
    {
        cout << 0 << endl << 1 << endl;

        int m = 0, p = 1, temp;
        for(int i = 2; i < n; i++)
        {
            temp = m + p;
            m = p;
            p = temp;
            cout << p << endl;
        }
    }
    return 0;
}

int main()
{
    cout << "Hello, world!" << endl;

    int n;
    cout << "n: ";
    cin >> n;

    fib(n);

    return 0;
}