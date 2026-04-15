#include <iostream>
using namespace std;

class Complex 
{
private:
    float real, imag;

public:
    Complex(float r = 0, float i = 0) {
        real = r;
        imag = i;
    }

    Complex operator+(Complex obj) {
        return Complex(real + obj.real, imag + obj.imag);
    }

    Complex operator-(Complex obj) {
        return Complex(real - obj.real, imag - obj.imag);
    }

    Complex operator*(Complex obj) {
        return Complex(real * obj.real - imag * obj.imag, real * obj.imag + imag * obj.real);
    }

    bool operator==(Complex obj) {
        return real == obj.real && imag == obj.imag;
    }

    void show() {
        if (imag >= 0)
            cout << real << " + " << imag << "i";
        else
            cout << real << " - " << -imag << "i";
    }
};

int main() {
    Complex a(3, 4), b(1, 2);
    Complex add = a + b;

    Complex c(8, 3), d(5, 6);
    Complex sub = c - d;

    Complex e(2, 3), f(1, 4);
    Complex mul = e * f;

    Complex x(3, 5), y(3, 5);

    cout << "Addition : "; add.show(); cout << endl;
    cout << "Subtraction : "; sub.show(); cout << endl;
    cout << "Multiplication : "; mul.show(); cout << endl;
    cout << "Equality : ";

    if (x == y) { cout << "Equal"; }
        
    else {  cout << "Not Equal"; }
       
    return 0;
}