#include <iostream>
using namespace std;
int sum(int a, int b)
{
    int sum = a + b;
    return sum;
}
int fac(int n)
{
    int n;
    for (int i = 0; n >= i; i++)
    {
        if (n % i == 0)
        {
            return i;
        }
    }
}

int main()
{
    int a, b,n;
    cin >> a >> b>>n;
    cout << sum(a, b);
    cout << fac(b);
}
