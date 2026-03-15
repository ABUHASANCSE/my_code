#include <iostream>
using namespace std;

int main()
{
    int num, remi, ans = 0;
    cout << "enter your number=";
    cin >> num;
    while (num != 0)
    {
        remi = num % 10;
        num = num / 10;
        ans = ans * 10 + remi;
    }
    cout << ans;
    return 0;
}