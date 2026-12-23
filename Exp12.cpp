#include <iostream>
 using namespace std;

 class Complex{
    public:
    int real;
    int imag;

    Complex(int r,int i){
        real = r;
        imag = i;
    }

    // Uniary Operatior
    Complex operator-(){
     return Complex(-real,-imag);
    }

    // Binary Operator 
    Complex operator+(Complex c){
        return Complex(real + c.real,imag + c.imag);
    }

    void display(){
        cout << real << "+" << imag << "i" << endl;
    }
 };

int main(){

    Complex C1(3,5);
    Complex C2(4,2);
    Complex C3 = C1 + C2;
    Complex C4 = -C1;

    cout << "Addition: ";
    C3.display();

    cout << "Uniary Minus: ";
    C4.display();
    
     return 0;
}