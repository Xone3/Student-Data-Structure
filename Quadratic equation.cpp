#include <iostream>
#include <cmath>
using namespace std;

void solve(double a, double b, double c) {
    double D = b*b - 4*a*c;
    
    if (D < 0) {
        cout << "No real solutions" << endl;
    }
    else if (D == 0) {
        double x = -b / (2*a);
        cout << "One solution: " << x << endl;
    }
    else {
        double x1 = (-b + sqrt(D)) / (2*a);
        double x2 = (-b - sqrt(D)) / (2*a);

        cout << "Two solutions:" << endl;
        cout << "x1 = " << x1 << endl;
        cout << "x2 = " << x2 << endl;
    }
}

int main() {
    double a, b, c;
    cout << "Enter a b c: ";
    cin >> a >> b >> c;

    solve(a, b, c);
    return 0;
}