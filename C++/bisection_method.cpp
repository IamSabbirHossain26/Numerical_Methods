#include <iostream>
#include <cmath>
using namespace std;

double f(double x)
{
    return x * x * x - x - 2;
}

int main()
{
    double a, b, c, tolerance;

    cout << "Enter a and b: ";
    cin >> a >> b;

    cout << "Enter tolerance: ";
    cin >> tolerance;

    if (f(a) * f(b) >= 0)
    {
        cout << "Invalid interval!" << endl;
        return 0;
    }

    int iteration = 0;

    while ((b - a) / 2 > tolerance)
    {
        c = (a + b) / 2;
        iteration++;

        cout << "Iteration " << iteration
             << ": a = " << a
             << ", b = " << b
             << ", c = " << c
             << ", f(c) = " << f(c) << endl;

        if (f(c) == 0)
        {
            break;
        }
        else if (f(a) * f(c) < 0)
        {
            b = c;
        }
        else
        {
            a = c;
        }
    }

    c = (a + b) / 2;

    cout << "\nApproximate Root = " << c << endl;

    return 0;
}