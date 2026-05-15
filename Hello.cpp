#include<iostream>
using namespace std;

int fib(int n, int m, int p)
{
    if (n == 0)
    {
        return 0;
    }
    else if (n == 1)
    {
        return m;
    }
    else
    {
        return fib(n - 1, p, m + p);
    }
}

int main()
{
    cout << "Hello, world!" << endl;

    int n;
    cout << "n: ";
    cin >> n;

    cout << fib(n - 1, 1, 1);

    return 0;
}