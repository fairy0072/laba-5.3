
// Варіант 8

#include <iostream>
#include <iomanip>
#include <cmath>

using namespace std;

double s(const double x); // прототип функції

int main()
{
    double rp, rk;
    int n;

    cout << "rp = "; cin >> rp;
    cout << "rk = "; cin >> rk;
    cout << "n = "; cin >> n;

    double dg = (rk - rp) / n;

    cout << fixed;
    cout << "-----------------------------------" << endl;
    cout << "|" << setw(10) << "r" << " |"
        << setw(15) << "z" << "      |" << endl;
    cout << "-----------------------------------" << endl;

    double r = rp;
    while (r <= rk)
    {
        double z = s(sqrt(r + 1)) - pow(s(sqrt(r - 1)), 2) + 1;
        cout << "|" << setw(10) << setprecision(3) << r
            << " |" << setw(20) << setprecision(5) << z << " |" << endl;
        r += dg;
    }

    cout << "-----------------------------------" << endl;
    return 0;
}

// допоміжна функція s(x)
double s(const double x)
{
    if (fabs(x) >= 1)
    {
        return (1 + x * x + sqrt(fabs(sin(x)))) / (pow(sin(2 * x * x), 2) + 1);
    }
    else
    {
        
        double S1 = 1;    // перший доданок (i=0)
        double a1 = 1;    // поточний доданок
        int i = 1;

        do
        {
            a1 *= x / i;  // рекурентне співвідношення
            S1 += a1;
            i++;
        } while (i <= 7);

        
        double S2 = 0;
        double a2 = x;    // перший доданок (k=1)
        int k = 1;
        S2 = a2;

        do
        {
            k++;
            a2 *= x / k;  // рекурентне співвідношення
            S2 += a2;
        } while (k < 6);

        return S1 + S2;
    }
}
