#include<iostream>
using namespace std;

class Complex{
    int real;
    int img;

public:
    Complex(int r, int i){  
        real = r;
        img = i;
    }
    void showNum(){
        cout << real << " + " << img << "i" << endl;
    }
    //Operator overloading for - operator
    Complex operator - (Complex &c2){
        int resReal = this->real - c2.real;
        int resImg = this->img - c2.img;
        Complex c3(resReal, resImg);
        return c3;
    }
};

int main(){
    Complex c1(5, 3);
    Complex c2(1, 2);
    c1.showNum();
    c2.showNum();

    Complex c3 = c1 - c2;
    c3.showNum();
    return 0;
}