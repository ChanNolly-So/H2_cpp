#include <iostream>
using namespace std;

int main (){
    int nums[10]={50,80,90,100,78,95,69,58,87,100};
    int *ptr=nums;

    *ptr += 10;

    cout << "The update score:" ;
    for (int i = 0; i < 10; i++)
    {
        cout <<nums[i] << " ";
    }
    

    return 0;
}