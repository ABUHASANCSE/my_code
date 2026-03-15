#include <iostream>
using namespace std;
int addition(int a,int b){
 int sum=a+b;
 return sum;
}
int Subtraction(int a,int b){
    int sub=a-b;
    return sub;
}
int Multiplication(int a,int b){
    int mal=a*b;
    return mal;
}
int main() {
    int a,b;
    cin>>a>>b;
    cout<<addition(a,b)<<endl;
    cout<<Multiplication(a,b)<<endl;
    cout<<Subtraction(a,b)<<endl;
}