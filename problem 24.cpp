#include <cmath>
#include <iostream>
#include <iomanip>
using namespace std;
bool isPrime(int n) {
    if (n == 1) return false;
    for (int i = 2; i <= sqrt(n); i++) {
        if (n % i == 0) return false;
    }
    return true;
}
int reverseNumber(int n) {
    int reverseNumber = 0;
    while (n > 0) {
        int digit = n % 10;
        reverseNumber = reverseNumber * 10 + digit;
        n = n / 10;
    }
    return reverseNumber;
}
bool isPalindrome(int n) {
    int reversedNUmber = reverseNumber(n);
    if (reversedNUmber == n) {
        return true;
    }
    else {
        return false;
    }
}
int main() {
    int count = 0;
    int n=10;
    int col=0
    while (count<100) {
        if ((isPrime(n)&&isPrime(reverseNumber(n))&&!isPalindrome(n))) {
            cout<<n;
            col++;
            count++;
            if (count)
        }
    }
}
