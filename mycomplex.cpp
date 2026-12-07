/**
 * @file mycomplex.cpp
 * @brief Реализация класса Complex.
 * @details Здесь находятся определения всех методов класса Complex
 *          и дружественных операторов. Арифметика выполняется по
 *          обычным формулам комплексных чисел, память не выделяется,
 *          поэтому класс не владеет ресурсами.
 * @author Го Мин
 * @date 2026
 */

#include <cmath>
#include <iostream>
#include <string>

#include "mycomplex.h"

/**
 * @brief Создаёт число re + i * im.
 */
Complex::Complex(double re, double im) : re_(re), im_(im) {
}

/**
 * @brief Присваивает числу новое значение.
 */
void Complex::set(double re, double im) {
    re_ = re;
    im_ = im;
}

/**
 * @brief Модуль числа в виде явного приведения к double.
 * @see abs
 */
Complex::operator double() const {
    return abs();
}

/**
 * @brief Модуль числа.
 */
double Complex::abs() const {
    return std::sqrt(re_ * re_ + im_ * im_);
}

/**
 * @brief Сложение двух комплексных чисел.
 */
Complex Complex::operator+(const Complex& other) const {
    Complex result;
    result.re_ = re_ + other.re_;
    result.im_ = im_ + other.im_;
    return result;
}

/**
 * @brief Вычитание двух комплексных чисел.
 */
Complex Complex::operator-(const Complex& other) const {
    Complex result;
    result.re_ = re_ - other.re_;
    result.im_ = im_ - other.im_;
    return result;
}

/**
 * @brief Прибавление вещественного числа.
 */
Complex Complex::operator+(const double& value) const {
    Complex result;
    result.re_ = re_ + value;
    result.im_ = im_;
    return result;
}

/**
 * @brief Вычитание вещественного числа.
 */
Complex Complex::operator-(const double& value) const {
    Complex result(*this);
    result.re_ = re_ - value;
    return result;
}

/**
 * @brief Умножение двух комплексных чисел.
 *         i * (re_ * other.im_ + im_ * other.re_)
 */
Complex Complex::operator*(const Complex& other) const {
    Complex result;
    result.re_ = re_ * other.re_ - im_ * other.im_;
    result.im_ = re_ * other.im_ + im_ * other.re_;
    return result;
}

/**
 * @brief Умножение на вещественное число.
 */
Complex Complex::operator*(const double& value) const {
    Complex result;
    result.re_ = re_ * value;
    result.im_ = im_ * value;
    return result;
}

/**
 * @brief Деление на вещественное число.
 * @warning Деление на ноль не проверяется.
 */
Complex Complex::operator/(const double& value) const {
    Complex result;
    result.re_ = re_ / value;
    result.im_ = im_ / value;
    return result;
}

/**
 * @brief Прибавление комплексного числа к текущему.
 */
Complex& Complex::operator+=(const Complex& other) {
    re_ += other.re_;
    im_ += other.im_;
    return *this;
}

/**
 * @brief Вычитание комплексного числа из текущего.
 */
Complex& Complex::operator-=(const Complex& other) {
    re_ -= other.re_;
    im_ -= other.im_;
    return *this;
}

/**
 * @brief Умножение текущего числа на комплексное.
 * @note Вещественная часть сохраняется во временную переменную,
 *       иначе новое значение re_ испортило бы расчёт im_.
 */
Complex& Complex::operator*=(const Complex& other) {
    double tmp_re = re_;
    re_ = re_ * other.re_ - im_ * other.im_;
    im_ = im_ * other.re_ + tmp_re * other.im_;
    return *this;
}

/**
 * @brief Прибавление вещественного числа к текущему.
 */
Complex& Complex::operator+=(const double& value) {
    re_ += value;
    return *this;
}

/**
 * @brief Вычитание вещественного числа из текущего.
 */
Complex& Complex::operator-=(const double& value) {
    re_ -= value;
    return *this;
}

/**
 * @brief Умножение текущего числа на вещественное.
 */
Complex& Complex::operator*=(const double& value) {
    re_ *= value;
    im_ *= value;
    return *this;
}

/**
 * @brief Деление текущего числа на вещественное.
 */
Complex& Complex::operator/=(const double& value) {
    re_ /= value;
    im_ /= value;
    return *this;
}

/**
 * @brief Присваивание комплексного числа.
 */
Complex& Complex::operator=(const Complex& other) {
    re_ = other.re_;
    im_ = other.im_;
    return *this;
}

/**
 * @brief Присваивание вещественного числа.
 */
Complex& Complex::operator=(const double& value) {
    re_ = value;
    im_ = 0.0;
    return *this;
}

/**
 * @brief Читает число из потока.
 * @details Оператор читает два числа (re и im) и третий токен,
 *          который далее не используется. Третий токен нужен,
 *          чтобы строка ввода была прочитана полностью, но
 *          ширина буфера не ограничена: токен хранится в
 *          std::string, а не в массиве char.
 */
std::istream& operator>>(std::istream& in, Complex& value) {
    std::string tail;
    in >> value.re_ >> value.im_ >> tail;
    return in;
}

/**
 * @brief Печатает число в формате re+imi.
 * @details Знак «+» печатается для неотрицательной и для NaN
 *          мнимой части, поэтому условие записано как
 *          !(value.im_ < 0).
 */
std::ostream& operator<<(std::ostream& out, const Complex& value) {
    out << value.re_;
    if (!(value.im_ < 0)) {
        out << '+';
    }
    out << value.im_ << 'i';
    return out;
}

/**
 * @brief Прибавление комплексного числа к вещественному (слева).
 */
Complex operator+(const double& value, const Complex& other) {
    Complex result;
    result.re_ = value + other.re_;
    result.im_ = other.im_;
    return result;
}

/**
 * @brief Вычитание комплексного числа из вещественного.
 */
Complex operator-(const double& value, const Complex& other) {
    Complex result;
    result.re_ = value - other.re_;
    result.im_ = -other.im_;
    return result;
}

/**
 * @brief Умножение вещественного числа на комплексное.
 */
Complex operator*(const double& value, const Complex& other) {
    Complex result;
    result.re_ = value * other.re_;
    result.im_ = value * other.im_;
    return result;
}
