#include <iostream>
#include <cmath>
using namespace std;

double f(double a)
{
    return (1.0 / tan(a) - 0.1);
}

int main()
{
    const double eps = 0.005;
    const double b = 4.65;
    double a;
    double x = 4.6;
    double deltaX;
    int n = 0;

    do {
        a = x;
        x = a - (f(a) * (b - a)) / (f(b) - f(a));
        deltaX = fabs(x - a);

        cout << "n = " << n << "; x" << n << " = " << a << "; x" << (n + 1) << " = " << x << ";" << endl;
        cout << "f(x) = " << f(a) << "; dx = " << deltaX << endl << endl;
        n++;
    } while (deltaX > eps);

    cout << "Result: " << x << endl << endl;
    system("pause");
    return 0;
}