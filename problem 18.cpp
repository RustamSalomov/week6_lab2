#include <iostream>
#include <cmath>
using namespace std;
double pi=3.1415;
double e=2.7182;
double seriesA(int n) {
    double sum=0;
    for (int i = 1; i <= n; i++) {
        sum+=pi*pow(2, -i);
    }
    return sum;
}
double seriesB(int n) {
    double product = 1;
    for (int i = 1; i <= n; i++) {
        product *= (pi/2)*pow(i, e);
    }
    return product;
}
double seriesC(int n) {
    double result = 0;
    for (int i = 1; i <= n; i++) {
        result += pow(-2, i)/(2*pi+i);
    }
    return result;
}
double seriesD(int n) {
    double result = 0;
    for (int i = 1; i <= n; i++) {
        result += 2*i*pi/pow(e, i);
    }
    return result;
}
int main() {
    cout<<"Enter the value of n: ";
    int n;
    cin>>n;
    cout<<seriesA(n)<<endl;
    cout<<seriesB(n)<<endl;
    cout<<seriesC(n)<<endl;
    cout<<sqrt(seriesD(n))<<endl;
}