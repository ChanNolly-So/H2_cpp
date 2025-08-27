#include<iostream>
using namespace std;

double calculateAverage(int arr[]) {
    int sum = 0;
   
    for (int i = 0; i < 5; i++)
    {
        sum+= arr[i];
    }
    
    return  static_cast<double> (sum)/5; 
}


int main(){
    int num[5]={100,50,60,70,90};

    double average=calculateAverage(num);
    cout << "The average is:" << average << endl;


    return 0;
}