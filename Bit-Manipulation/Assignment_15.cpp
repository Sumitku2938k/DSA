#include<iostream>
using namespace std;

void exORBeauty(int num[], int n){
    int result = 0;
    for (int i = 0; i < n; i++){
        for (int j = 0; j < n; j++){
            for (int k = 0; k < n; k++){
                result = result ^ ((num[i] | num[j]) & num[k]);
            }
        }
    }
    cout << result << endl;
}

int main(){
    int num[] = {1, 2, 3, 4, 5};
    int n = sizeof(num) / sizeof(num[0]);
    exORBeauty(num, n);
    
    return 0;
}