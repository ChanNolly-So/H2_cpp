#include<iostream>
using namespace std;


int Findthelargest(int a,int b){
    if (a>b || a==b)
    {
        return a;
    }
    
    return b;
}
int main(){
    int num1;
    int num2;
    cout << "Enter num1:" ;
    cin >> num1;
    cout << "Enter num2:" ;
    cin >> num2;
    
    cout << "The largest number is:" << Findthelargest(num1,num2);


    return 0;

}