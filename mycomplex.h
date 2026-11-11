#ifndef _MY_COMPLEX_H_
#define _MY_COMPLEX_H_

#include <iostream>

using namespace std;

class Complex {
    double Re;
    double Im;

public:
    Complex(double aRe = 0, double aIm = 0);
    Complex(const Complex& aRval);
    ~Complex();

    void Set(double aRe, double aIm = 0);

    operator double();
    double abs();

    friend istream& operator>>(istream& stream, Complex& a);
    friend ostream& operator<<(ostream& stream, Complex& a);

    Complex operator+(const Complex& aRval);
    Complex operator-(const Complex& aRval);
    Complex operator+(const double& aval);
    friend Complex operator+(const double& aLval,
                             const Complex& aRval);
    Complex operator-(const double& aRval);
    friend Complex operator-(const double& aLval,
                             const Complex& aRval);
    Complex operator*(const Complex& aRval);
    Complex operator*(const double& aRval);
    friend Complex operator*(const double& aLval,
                             const Complex& a);
    Complex operator/(const double& aRval);

    Complex& operator+=(const Complex& arval);
    Complex& operator-=(const Complex& aRval);
    Complex& operator*=(const Complex& aRval);
    Complex& operator+=(const double& aRval);
    Complex& operator-=(const double& aRval);
    Complex& operator*=(const double& aRval);
    Complex& operator/=(const double& aRval);
    Complex& operator=(const Complex& aRval);
    Complex& operator=(const double& aRval);
};

#endif
