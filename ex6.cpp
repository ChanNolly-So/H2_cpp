#include <iostream>
using namespace std;

int FindMax(int arr[], int size) {
    int max=arr[0];
    for (int i = 1; i < size; i++)
    {
        if (arr[i] > max)
        {
           max=arr[i];
        }
        
    }
    return max;
}

int FindMin(int arr[], int size) {
    int min=arr[0];
    for (int i = 1; i < size; i++)
    {
        if (arr[i] < min)
        {
           min=arr[i];
        }
        
    }
    return min;
}


int main(){
    int nums[5]={55,60,100,78,90};

    cout << "The max number is:" << FindMax(nums,5) << endl;
    cout << "The min number is:" << FindMin(nums,5);


    return 0;

}