#ifndef MY_COMPLEX_H_
#define MY_COMPLEX_H_

#include <iosfwd>

class Complex {
    double re_;
    double im_;

public:
    explicit Complex(double re = 0, double im = 0);
    Complex(const Complex& other) = default;
    ~Complex() = default;

    void set(double re, double im = 0);

    explicit operator double() const;
    double abs() const;

    friend std::istream& operator>>(std::istream& in, Complex& value);
    friend std::ostream& operator<<(std::ostream& out,
                                    const Complex& value);

    Complex operator+(const Complex& other) const;
    Complex operator-(const Complex& other) const;
    Complex operator+(const double& value) const;
    friend Complex operator+(const double& value,
                             const Complex& other);
    Complex operator-(const double& value) const;
    friend Complex operator-(const double& value,
                             const Complex& other);
    Complex operator*(const Complex& other) const;
    Complex operator*(const double& value) const;
    friend Complex operator*(const double& value,
                             const Complex& other);
    Complex operator/(const double& value) const;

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
