#include <iostream>
using namespace std;
void displaySordetedNumber(double a, double b, double c) {
    if (a>b && a>c && b>c) {
        cout << c << " " << b << " " << a << endl;
    }
    else if (b>a && b>c && a>c) {
        cout << c << " " << a << " " << b << endl;
    }
    else if (c>a && c>b && a>b) {
        cout << b << " " << a << " " << c << endl;
    }
    else if (a>b && a>c && c>b) {
        cout << b << " " << c << " " << a << endl;
    }
    else if (b>a && b>c && c>a) {
        cout << a << " " << c << " " << b << endl;
    }
    else if (c>a && c>b && b>a) {
        cout << a << " " << b << " " << c << endl;
    }
}
int main() {
    cout<<"Enter the first number: ";
    double a;
    cin>>a;
    cout<<"Enter the second number: ";
    double b;
    cin>>b;
    cout<<"Enter the third number: ";
    double c;
    cin>>c;
    displaySordetedNumber(a, b, c);
    return 0;
}
