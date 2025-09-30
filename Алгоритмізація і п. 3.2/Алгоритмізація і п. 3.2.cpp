// Lab_03_2.cpp 
// < Верхоляк Дмитро > 
// Лабораторна робота № 3.2 
// Розгалуження, задане формулою: функція з параметрами. 
#include <iostream>
using namespace std;

// Оголошення функції F
double F(double x, double a, double b, double c) {
    if (x + 5 < 0 && c == 0) {
        return (1 / (a * x)) - b;
    }
    else if (x + 5 > 0 && c != 0) {
        return (x - a) / x;
    }
    else {
        return (10 * x) / (c - 4);
    }
}

int main()
{
    double x;  // вхідний аргумент
    double a;  // вхідний параметр
    double b;  // вхідний параметр
    double c;  // вхідний параметр
    double result;  // результат обчислення виразу

    cout << "a = "; cin >> a;
    cout << "b = "; cin >> b;
    cout << "c = "; cin >> c;
    cout << "x = "; cin >> x;

    // Виклик функції F
    result = F(x, a, b, c);

    // Виведення результату
    cout << "F(x, a, b, c) = " << result << endl;

    return 0;
}
    