/**
 * @mainpage Библиотека комплексных чисел
 *
 * @section intro Введение
 * Модуль реализует класс Complex — комплексное число с вещественной
 * и мнимой частями типа double. Класс поддерживает сложение,
 * вычитание, умножение, деление на вещественное число, составные
 * присваивания, вычисление модуля, ввод и вывод в поток.
 *
 * @section build Сборка
 * @code
 * g++ -std=c++17 -Wall -Wextra -Werror testcmp.cpp mycomplex.cpp -o app
 * @endcode
 *
 * @section files Состав модуля
 * - mycomplex.h — объявление класса и документация интерфейса;
 * - mycomplex.cpp — реализация методов;
 * - testcmp.cpp — демонстрационная программа.
 *
 * @author Го Мин
 * @date 2026
 */

/**
 * @file mycomplex.h
 * @brief Объявление класса Complex.
 * @details Класс описывает комплексное число, хранит вещественную
 *          и мнимую части и предоставляет арифметические операции.
 *          Для объявления потоковых операторов достаточно &lt;iosfwd&gt;,
 *          поэтому &lt;iostream&gt; в заголовке не подключается.
 * @author Го Мин
 * @date 2026
 * @version 1.0
 */

#ifndef MY_COMPLEX_H_
#define MY_COMPLEX_H_

#include <iosfwd>

/**
 * @brief Комплексное число.
 * @details Внутреннее представление — пара значений типа double:
 *          вещественная часть re_ и мнимая часть im_.
 * @par Пример использования
 * @code
 * Complex a(3, 4);
 * std::cout << a * 2.0;      // 6+8i
 * @endcode
 * @note Конструктор объявлен explicit, поэтому неявное
 *       преобразование double в Complex запрещено.
 * @see operator<<, operator>>
 */
class Complex {
    /** @brief Вещественная часть числа. */
    double re_;

    /** @brief Мнимая часть числа. */
    double im_;

public:
    /**
     * @brief Создаёт число re + i * im.
     * @param re вещественная часть
     * @param im мнимая часть (по умолчанию 0)
     */
    explicit Complex(double re = 0, double im = 0);

    /** @brief Копирующий конструктор (по умолчанию). */
    Complex(const Complex& other) = default;

    /** @brief Деструктор (по умолчанию). */
    ~Complex() = default;

    /**
     * @brief Присваивает числу новое значение.
     * @param re вещественная часть
     * @param im мнимая часть (по умолчанию 0)
     */
    void set(double re, double im = 0);

    /**
     * @brief Модуль числа в виде явного приведения к double.
     * @return модуль числа
     */
    explicit operator double() const;

    /**
     * @brief Модуль числа.
     * @return sqrt(re_ * re_ + im_ * im_)
     */
    double abs() const;

    /**
     * @brief Читает число из потока.
     * @details Формат ввода: «re im хвост». Третий токен читается,
     *          чтобы не оставлять его во входном потоке, и
     *          игнорируется, поэтому ширина ввода не ограничена.
     * @param in входной поток
     * @param value приёмник значения
     * @return ссылка на поток in
     */
    friend std::istream& operator>>(std::istream& in, Complex& value);

    /**
     * @brief Печатает число в формате re+imi.
     * @param out выходной поток
     * @param value выводимое число
     * @return ссылка на поток out
     */
    friend std::ostream& operator<<(std::ostream& out,
                                    const Complex& value);

    /**
     * @brief Сложение двух комплексных чисел.
     * @param other второе слагаемое
     * @return новое число
     */
    Complex operator+(const Complex& other) const;

    /**
     * @brief Вычитание двух комплексных чисел.
     * @param other вычитаемое
     * @return новое число
     */
    Complex operator-(const Complex& other) const;

    /**
     * @brief Прибавление вещественного числа.
     * @param value прибавляемое значение
     * @return новое число
     */
    Complex operator+(const double& value) const;

    /**
     * @brief Прибавление вещественного числа (слева).
     * @param value прибавляемое значение
     * @param other комплексное число
     * @return новое число
     */
    friend Complex operator+(const double& value,
                             const Complex& other);

    /**
     * @brief Вычитание вещественного числа.
     * @param value вычитаемое значение
     * @return новое число
     */
    Complex operator-(const double& value) const;

    /**
     * @brief Вычитание комплексного числа из вещественного.
     * @param value уменьшаемое
     * @param other вычитаемое
     * @return новое число
     */
    friend Complex operator-(const double& value,
                             const Complex& other);

    /**
     * @brief Умножение двух комплексных чисел.
     * @param other второй множитель
     * @return новое число
     */
    Complex operator*(const Complex& other) const;

    /**
     * @brief Умножение на вещественное число.
     * @param value множитель
     * @return новое число
     */
    Complex operator*(const double& value) const;

    /**
     * @brief Умножение вещественного числа на комплексное.
     * @param value множитель
     * @param other комплексное число
     * @return новое число
     */
    friend Complex operator*(const double& value,
                             const Complex& other);

    /**
     * @brief Деление на вещественное число.
     * @param value делитель
     * @return новое число
     */
    Complex operator/(const double& value) const;

    /**
     * @brief Прибавление комплексного числа к текущему.
     * @param other слагаемое
     * @return ссылка на текущий объект
     */
    Complex& operator+=(const Complex& other);

    /**
     * @brief Вычитание комплексного числа из текущего.
     * @param other вычитаемое
     * @return ссылка на текущий объект
     */
    Complex& operator-=(const Complex& other);

    /**
     * @brief Умножение текущего числа на комплексное.
     * @param other множитель
     * @return ссылка на текущий объект
     */
    Complex& operator*=(const Complex& other);

    /**
     * @brief Прибавление вещественного числа к текущему.
     * @param value слагаемое
     * @return ссылка на текущий объект
     */
    Complex& operator+=(const double& value);

    /**
     * @brief Вычитание вещественного числа из текущего.
     * @param value вычитаемое
     * @return ссылка на текущий объект
     */
    Complex& operator-=(const double& value);

    /**
     * @brief Умножение текущего числа на вещественное.
     * @param value множитель
     * @return ссылка на текущий объект
     */
    Complex& operator*=(const double& value);

    /**
     * @brief Деление текущего числа на вещественное.
     * @param value делитель
     * @return ссылка на текущий объект
     */
    Complex& operator/=(const double& value);

    /**
     * @brief Присваивание комплексного числа.
     * @param other источник значения
     * @return ссылка на текущий объект
     */
    Complex& operator=(const Complex& other);

    /**
     * @brief Присваивание вещественного числа.
     * @param value вещественная часть, мнимая часть обнуляется
     * @return ссылка на текущий объект
     */
    Complex& operator=(const double& value);
};

#endif
