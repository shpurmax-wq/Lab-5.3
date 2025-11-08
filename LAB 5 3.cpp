#include <iostream>
#include <iomanip>
#include <cmath>
using namespace std;

double s(const double x);

int main()
{
    double t_poch, t_kinc, t, dt;
    int n;

    cout << "t_poch = "; cin >> t_poch;
    cout << "t_kinc = "; cin >> t_kinc;
    cout << "n = "; cin >> n;

    dt = (t_kinc - t_poch) / n;

    cout << fixed;
    cout << "--------------------------------------------------" << endl;
    cout << "|" << setw(10) << "t" << " |"
        << setw(25) << "s(2t+1)+2s(t^2)+sqrt(s(1))" << " |" << endl;
    cout << "--------------------------------------------------" << endl;

    t = t_poch;
    while (t <= t_kinc + dt / 2)
    {
        double z = s(2 * t + 1) + 2 * s(t * t) + sqrt(s(1));
        cout << "|" << setw(10) << setprecision(3) << t << " |"
            << setw(20) << setprecision(5) << z << " |" << endl;
        t += dt;
    }

    cout << "--------------------------------------------------" << endl;
    return 0;
}

double s(const double x)
{
    if (fabs(x) >= 1 && x != 0)
        return (pow(cos(x), 2) + 1) / exp(x);
    else if (x != 0)
    {
        double S = 0;
        int k = 0;
        double a = (2 * x) / 1.0; 
        S = a;

        do {
            k++;
            double R = (4 * x * x) / ((2 * k) * (2 * k + 1));
            a *= R;
            S += a;
        } while (k < 4);

        return S / sin(2 * x);
    }
    else
        return 0; 
}
