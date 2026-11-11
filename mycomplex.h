#ifndef MY_COMPLEX_H_
#define MY_COMPLEX_H_

#include <iosfwd>

class Complex {
    double re_;
    double im_;

public:
    Complex(double re = 0, double im = 0);
    Complex(const Complex& other);
    ~Complex();

    void set(double re, double im = 0);

    operator double();
    double abs();

    friend std::istream& operator>>(std::istream& in, Complex& value);
    friend std::ostream& operator<<(std::ostream& out,
                                    Complex& value);

    Complex operator+(const Complex& other);
    Complex operator-(const Complex& other);
    Complex operator+(const double& value);
    friend Complex operator+(const double& value,
                             const Complex& other);
    Complex operator-(const double& value);
    friend Complex operator-(const double& value,
                             const Complex& other);
    Complex operator*(const Complex& other);
    Complex operator*(const double& value);
    friend Complex operator*(const double& value,
                             const Complex& other);
    Complex operator/(const double& value);

    Complex& operator+=(const Complex& other);
    Complex& operator-=(const Complex& other);
    Complex& operator*=(const Complex& other);
    Complex& operator+=(const double& value);
    Complex& operator-=(const double& value);
    Complex& operator*=(const double& value);
    Complex& operator/=(const double& value);
    Complex& operator=(const Complex& other);
    Complex& operator=(const double& value);
};

#endif
