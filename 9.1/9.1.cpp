// 9.1.cpp : Этот файл содержит функцию "main". Здесь начинается и заканчивается выполнение программы.
//

#include <iostream>
using namespace std;

// Функция вычисления периметра прямоугольника
double rectanglePerimeter(double a, double b) {
    return 2 * (a + b);
}

int main() {
    setlocale(LC_ALL, "Russian");
    double a, b;

    cout << "Введите длину прямоугольника: ";
    cin >> a;

    cout << "Введите ширину прямоугольника: ";
    cin >> b;

    double result = rectanglePerimeter(a, b);

    cout << "Периметр прямоугольника: " << result << endl;

    return 0;
}
