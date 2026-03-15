#include <iostream>
using namespace std;

int main()
{ int n;
   while(n>9){
    int n, remi, add = 0;
    cout << "Enter your number=";
    cin >> n;
    while (n != 0)
    {
        remi = n % 10;
        n = n / 10;
        add = add + remi;
    }
    cout << add;
    return 0;
}}