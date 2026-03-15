#include <iostream>
using namespace std;

int main() {
    cout<<"welcome"<<endl;

    int n;
    cout<<"Enter your number=";
    cin>>n;
    if(n<0){
        cout<<"your input number is negative";
    }
    else{
        if(n%2==0){
            cout<<n<<" is even";
        }
        else{
            cout<<n<<" is odd";
        }
    }
    return 0;
}