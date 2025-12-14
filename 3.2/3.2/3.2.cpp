#include <iostream>
#include <cmath>

using namespace std;

int main()
{
    double x;
    double a; 
    double b;
    double c;
    double F_short;
    double F_full;

    cout << "a = ";
    cin >> a;
    cout << "b = ";
    cin >> b;
    cout << "c = ";
    cin >> c;
    cout << "x = ";
    cin >> x;

    
    if (b == -10.0) {
        cout << "\nError: Cannot compute the expression because 10 + b = 0 in the first branch (b = -10)" << endl;
        return 1;
    }
    if (x == c) {
        cout << "\nError: Cannot evaluate the expression because x - c = 0 in the second branch (x = c)" << endl;
        return 1;
    }
    if (c == 0.0) {
        cout << "\nError: Cannot calculate the expression because c = 0 in the third branch" << endl;
        return 1;
    }

    cout << "\nMethod 1" << endl;
    if (x < 0 && b != 0) {
        F_short = a - x / (10.0 + b);
    }
    if (x > 0 && b == 0) {
        F_short = (x - a) / (x - c);
    }
    if (!(x < 0 && b != 0) && !(x > 0 && b == 0)) {
        F_short = 3 * x + 2 / c;
    }
    cout << "1) F = " << F_short << endl;


    cout << "\nMethod 2" << endl;

    if (x < 0 && b != 0) {
        F_full = a - x / (10.0 + b);
    }
    else if (x > 0 && b == 0) {
        F_full = (x - a) / (x - c);
    }
    else {
        F_full = 3 * x + 2 / c;
    }
    cout << "2) F = " << F_full << endl;

    return 0;
}