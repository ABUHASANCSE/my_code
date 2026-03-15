#include <iostream>
using namespace std;
int main()
{
    int num, reminder;
    cout << "Enter Your Number=";
    cin >> num;
    while (num > 0)
    {
        reminder = num % 2;

        num = num / 2;
        cout << reminder;
    }
    return 0;
}