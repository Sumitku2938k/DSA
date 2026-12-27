#include<iostream>
using namespace std;

void clearBitOfRange(int num, int i, int j){
    int bitMask = ~0;
    for (int k = i; k <= j; k++)
    {
        bitMask = bitMask & ~(1 << k);
    }
    num =  num & bitMask;
    cout << num << endl;
}

int main(){
    clearBitOfRange(214, 1, 4);
    int arr[] = {1, 2, 3, 2, 1};
    
    return 0;
}