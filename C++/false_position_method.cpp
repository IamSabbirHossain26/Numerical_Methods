#include <iostream>
#include <cmath>
using namespace std;

double f(double x)
{
    return x * x * x - x - 2;
}

int main()
{
    double a, b, c;
    double tolerance;

    cout << "Enter a and b: ";
    cin >> a >> b;

    cout << "Enter tolerance: ";
    cin >> tolerance;

    if (f(a) * f(b) >= 0)
    {
        cout << "Invalid interval!" << endl;
        return 0;
    }

    double old_c = 0;
    int iteration = 0;

    while (true)
    {
        // False Position Formula
        c = (a * f(b) - b * f(a)) / (f(b) - f(a));

        iteration++;

        cout << "Iteration " << iteration
             << ": a = " << a
             << ", b = " << b
             << ", c = " << c
             << ", f(c) = " << f(c) << endl;

        if (abs(c - old_c) < tolerance)
        {
            break;
        }

        if (f(a) * f(c) < 0)
        {
            b = c;
        }
        else
        {
            a = c;
        }

        old_c = c;
    }

    cout << "\nApproximate Root = " << c << endl;

    return 0;
}