#include <cmath>
#include <iostream>
#include <string>

#include "mycomplex.h"

Complex::Complex(double re, double im) : re_(re), im_(im) {
}

void Complex::set(double re, double im) {
    re_ = re;
    im_ = im;
}

Complex::operator double() const {
    return abs();
}

double Complex::abs() const {
    return std::sqrt(re_ * re_ + im_ * im_);
}

Complex Complex::operator+(const Complex& other) const {
    Complex result;
    result.re_ = re_ + other.re_;
    result.im_ = im_ + other.im_;
    return result;
}

Complex Complex::operator-(const Complex& other) const {
    Complex result;
    result.re_ = re_ - other.re_;
    result.im_ = im_ - other.im_;
    return result;
}

Complex Complex::operator+(const double& value) const {
    Complex result;
    result.re_ = re_ + value;
    result.im_ = im_;
    return result;
}

Complex Complex::operator-(const double& value) const {
    Complex result(*this);
    result.re_ = re_ - value;
    return result;
}

Complex Complex::operator*(const Complex& other) const {
    Complex result;
    result.re_ = re_ * other.re_ - im_ * other.im_;
    result.im_ = re_ * other.im_ + im_ * other.re_;
    return result;
}

Complex Complex::operator*(const double& value) const {
    Complex result;
    result.re_ = re_ * value;
    result.im_ = im_ * value;
    return result;
}

Complex Complex::operator/(const double& value) const {
    Complex result;
    result.re_ = re_ / value;
    result.im_ = im_ / value;
    return result;
}

Complex& Complex::operator+=(const Complex& other) {
    re_ += other.re_;
    im_ += other.im_;
    return *this;
}

Complex& Complex::operator-=(const Complex& other) {
    re_ -= other.re_;
    im_ -= other.im_;
    return *this;
}

Complex& Complex::operator*=(const Complex& other) {
    double tmp_re = re_;
    re_ = re_ * other.re_ - im_ * other.im_;
    im_ = im_ * other.re_ + tmp_re * other.im_;
    return *this;
}

Complex& Complex::operator+=(const double& value) {
    re_ += value;
    return *this;
}

Complex& Complex::operator-=(const double& value) {
    re_ -= value;
    return *this;
}

Complex& Complex::operator*=(const double& value) {
    re_ *= value;
    im_ *= value;
    return *this;
}

Complex& Complex::operator/=(const double& value) {
    re_ /= value;
    im_ /= value;
    return *this;
}

Complex& Complex::operator=(const Complex& other) {
    re_ = other.re_;
    im_ = other.im_;
    return *this;
}

Complex& Complex::operator=(const double& value) {
    re_ = value;
    im_ = 0.0;
    return *this;
}

std::istream& operator>>(std::istream& in, Complex& value) {
    std::string tail;
    in >> value.re_ >> value.im_ >> tail;
    return in;
}

std::ostream& operator<<(std::ostream& out, const Complex& value) {
    out << value.re_;
    if (!(value.im_ < 0)) {
        out << '+';
    }
    out << value.im_ << 'i';
    return out;
}

Complex operator+(const double& value, const Complex& other) {
    Complex result;
    result.re_ = value + other.re_;
    result.im_ = other.im_;
    return result;
}

Complex operator-(const double& value, const Complex& other) {
    Complex result;
    result.re_ = value - other.re_;
    result.im_ = -other.im_;
    return result;
}

Complex operator*(const double& value, const Complex& other) {
    Complex result;
    result.re_ = value * other.re_;
    result.im_ = value * other.im_;
    return result;
}
