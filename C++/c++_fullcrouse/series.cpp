#include <iostream>
using namespace std;

int main()
{
    // int a,d,n;
    // cout<<"enter your series frist number=";
    // cin>>a;
    // cout<<"enter your series Ordinal Number=";
    // cin>>d;
    // cout<<"Enter your number =";
    // cin>>n;
    // int ans=a+(n-1)*d;
    // cout<<ans;

    //
    int a;
    int d;
    int n;
    int i = 1;
    cout << "enter your series frist number=";
    cin >> a;
    cout << "enter your series Ordinal Number=";
    cin >> d;
    cout << "Enter your number =";
    cin >> n;
    int term = a;
    while (i < n)
    {
        term = term + d;
        i++;
    }
    cout << term;

    return 0;
}