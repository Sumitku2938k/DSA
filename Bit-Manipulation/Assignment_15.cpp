#include<iostream>
using namespace std;

int singleNum(int arr[], int n){
    int num = 0;
    for (int i = 0; i < n; i++)
    {
        num = num ^ arr[i];
    }
    return num;
}

int main(){
    int arr[] = {1, 2, 3, 2, 1};
    int n = sizeof(arr) / sizeof(arr[0]);
    cout << "Single elem in the array is : " << singleNum(arr, n) << endl;
    
    return 0;
}