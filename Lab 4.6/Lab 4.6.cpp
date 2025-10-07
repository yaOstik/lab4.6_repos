// Lab_04_5.cpp 
// <Мальський Остап> 
// Лабораторна робота №4.5 
// «Попадання» у плоску фігуру  
// Варіант 15

#include <iostream>
#include <iomanip>
#include <cmath>
#include <cstdlib>
#include <ctime>
using namespace std;

int main()
{
    double x, y, R;
    cout << "R = ";
    cin >> R;

    srand((unsigned)time(NULL));

    cout << "---------------------------------------" << endl;
    cout << setw(8) << "x" << setw(12) << "y" << setw(10) << "Hit?" << endl;
    cout << "---------------------------------------" << endl;

    for (int i = 0; i < 10; i++)
    {
        // Генерація випадкових координат у квадраті [-R; R]
        x = 2 * R * (1.0 * rand() / RAND_MAX) - R;
        y = 2 * R * (1.0 * rand() / RAND_MAX) - R;

        bool hit = false;

        // 1) Верхня ліва чверть кола (центр (0, R), радіус R)
        // Умови: у колі і лівіше/нижче від центра
        if (pow(x - 0, 2) + pow(y - R, 2) <= pow(R, 2) && x <= 0 && y >= 0)
            hit = true;

        // 2) Нижня права чверть кола (центр (R, 0), радіус R)
        // Умови: у колі і нижче/правіше від центра
        if (pow(x - R, 2) + pow(y - 0, 2) <= pow(R, 2) && x >= 0 && y <= 0)
            hit = true;

        cout << setw(10) << setprecision(3) << x
            << setw(10) << setprecision(3) << y
            << setw(10) << (hit ? "yes" : "no") << endl;
    }

    cout << "---------------------------------------" << endl;
    return 0;
}
