#include<iostream>
using namespace std;
int main(){
    int num,reminder;
    cout<<"Enter Your Number=";
    cin>>num;
    while(num>0){
        reminder=num%10;
        
        num=num/10;
        cout<<reminder;
    }
    return 0;
}