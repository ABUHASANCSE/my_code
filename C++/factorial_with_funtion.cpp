#include <iostream>
using namespace std;
int fact(int n)
{
    int i = 1;
    int fact = 1;
    for (i; i <= n; i++)
    {
        fact = fact * i;
        
    }cout << fact;
    return fact;
}
int main()
{
    int a = 9;
    int b = 8;
    fact(a);
    cout << endl;
    fact(b);
}