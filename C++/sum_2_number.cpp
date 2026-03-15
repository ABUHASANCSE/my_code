#include <iostream>
using namespace std;
void sum(int a, int b)
{
    int ans = a + b;
    cout << "sum=" << ans;
}
void substraction(int a, int b)
{
    int ans;
    if (a > b)
    {
        ans = a - b;
        
    }
    else if(b>a)
    {
        ans = b - a;
     
    }
    cout << "substraction=" << ans;
}
int main()
{
    int n, m;
    cout << "Enter frist number= ";
    cin >> n;
    cout << "Enter 2nd number=";
    cin >> m;
    sum(n, m);
    cout<<endl;
    substraction(n,m);

    return 0;
}