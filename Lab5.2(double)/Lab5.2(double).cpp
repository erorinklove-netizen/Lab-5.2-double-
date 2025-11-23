// Lab5.2(double).cpp : This file contains the 'main' function. Program execution begins and ends there.
// < Якимів Наталія > 
// Лабораторна робота № 5.2
// Варіант 7
// double-версія
#include <iostream>
#include <iomanip>
#include <cmath>
using namespace std;

double S(const double x, const double eps, int& n);
double A(const double x, const int n, double a);

void line() {
    cout << "+----------+-------------+-------------+-------+\n";
}

int main() {
    double xp, xk, x, dx, eps, s = 0.0;
    int n = 0;

    cout << "xp = "; cin >> xp;
    cout << "xk = "; cin >> xk;
    cout << "dx = "; cin >> dx;
    cout << "eps = "; cin >> eps;

    cout << fixed;

    line();
    cout << "|    x     |   atan(x)   |      S      |   n   |\n";
    line();

    x = xp;
    while (x <= xk + 1e-12) {
        s = S(x, eps, n);

        cout << "| " << setw(8) << setprecision(6) << x
            << " | " << setw(11) << setprecision(6) << atan(x)
            << " | " << setw(11) << setprecision(6) << s
            << " | " << setw(5) << n << " |\n";

        line();
        x += dx;
    }

    return 0;
}

double S(const double x, const double eps, int& n) {
    double a = x;   // a0
    double s = a;
    n = 0;

    do {
        n++;
        a = A(x, n, a);
        s += a;
    } while (fabs(a) >= eps);

    return s;
}

double A(const double x, const int n, double a) {
    // рекурентний множник (при n новий індекс, попередній = n-1):
    // R = -x^2 * (2n-1)/(2n+1)
    double R = -x * x * (2.0 * n - 1.0) / (2.0 * n + 1.0);
    return a * R;
}
