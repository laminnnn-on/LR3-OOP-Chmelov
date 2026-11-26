#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    const int K = 100;
    int x, y, z;
    int variantiv = 0;

    cout << "Варіанти викладення " << K << " м\n";
    cout << "x - по 1м,  y - по 2м,  z - по 3м\n\n";
    cout << " №   |  x  |  y  |  z\n";
    cout << "-------------------\n";

    z = 0;
    do {
        for (y = 0; y <= (K - 3*z)/2; y++) {
            x = K - 2*y - 3*z;
            if (x >= 0) {
                variantiv++;
                cout << setw(3) << variantiv << "  | "
                     << setw(3) << x << " | "
                     << setw(3) << y << " | "
                     << setw(3) << z << endl;
            }
        }
        z++;
    } while (3 * z <= K);

    cout << "\nВсього варіантів: " << variantiv << endl;

    return 0;
}
