#include <iostream>
using namespace std;

long long gcd(long long a, long long b, long long& x, long long& y)
{
    if (b == 0)
    {
        x = 1;
        y = 0;
        return a;
    }

    long long x1, y1;
    long long g = gcd(b, a % b, x1, y1);

    x = y1;
    y = x1 - y1 * (a / b);

    return g;
}

int main() {
    setlocale(LC_ALL, "");
    long long int a, n, x, y;
    cout << "Введите a: "; cin >> a; cout << endl;
    cout << "Введите n: "; cin >> n; cout << endl;
    cout << "Введите x: "; cin >> x; cout << endl;
    cout << "Введите y: "; cin >> y; cout << endl;

    long long g = gcd(a, n, x, y);

    if (g != 1)
        cout << 0;
    else
        cout << (x % n + n) % n;

    return 0;

}