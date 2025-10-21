#include <iostream>
#include <iomanip>
#include <cmath>
#include <ctime>
using namespace std;

int main()
{
    double x, y, R;
    srand((unsigned)time(NULL));

    cout << "R = ";
    cin >> R;

    // Ручне введення координат
    for (int i = 0; i < 10; i++)
    {
        cout << "x = "; cin >> x;
        cout << "y = "; cin >> y;

        // Перевірка: півколо або трикутник
        if ((x * x + y * y <= R * R && y >= 0) || // півколо
            (x <= 0 && y <= 0 && y >= x))        // трикутник
            cout << "yes" << endl;
        else
            cout << "no" << endl;
    }

    cout << endl << fixed;

    // Генерація випадкових точок
    for (int i = 0; i < 10; i++)
    {
        x = 2 * R * rand() / RAND_MAX - R;  // x ? [-R, R]
        y = 2 * R * rand() / RAND_MAX - R;  // y ? [-R, R]

        if ((x * x + y * y <= R * R && y >= 0) ||
            (x <= 0 && y <= 0 && y >= x))
            cout << setw(8) << setprecision(4) << x << " "
            << setw(8) << setprecision(4) << y << "  yes" << endl;
        else
            cout << setw(8) << setprecision(4) << x << " "
            << setw(8) << setprecision(4) << y << "  no" << endl;
    }

    return 0;
}
