#include <iostream>
#include <cmath>
using namespace std;
double Pi = 3.14159265358979323846;
double area(int n, double side) {
    double area = (n*pow(side, 2))/(4*tan(Pi/n));
    return area;
}
int main() {
    cout<<"Enter the number of sides: ";
    int n;
    cin>>n;
    cout<<"Enter the sides: ";
    double side;
    cin>>side;
    cout<<"The area of the polygon is "<<area(n,side)<<endl;
}