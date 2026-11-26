#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    double a;
    int n;
    double y = 1.0;
    int k = 0;

    cout << "=============================================\n";
    cout << "  Завдання 2. Обчислення добутку\n";
    cout << "  y = a*(a-n)*(a-2n)*...*(a-n^2)\n";
    cout << "=============================================\n";

    cout << "Введіть дійсне число a: ";
    cin >> a;
    cout << "Введіть натуральне число n: ";
    cin >> n;

    if (n <= 0) {
        cout << "Помилка: n повинно бути натуральним!\n";
        return 1;
    }

    cout << fixed << setprecision(6);
    cout << "\nЧлени добутку:\n";
    cout << "---------------------------------------------\n";

    // Цикл while
    while (k <= n) {
        double term = a - k * n;
        cout << "  (a - " << k << "*n) = " << term << endl;
        y *= term;
        k++;
    }

    cout << "---------------------------------------------\n";
    cout << "Результат y = " << y << endl;
    cout << "=============================================\n";

    return 0;
}
