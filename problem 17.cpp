#include <iostream>
#include <iomanip>
using namespace std;
bool isPalindrome(int num) {
    int x = num, y = 0;
    while (num > 0) {
        y = y * 10 + (num % 10);
        num /= 10;
    }
    return x == y;
}

void displayEvenPalindromes() {
    int count = 0;
    int num = 2;

    while (count < 50) {
        if (num % 2 == 0 && isPalindrome(num)) {
            cout << setw(6) << num;
            count++;
            if (count % 5 == 0) cout << endl;
        }
        num++;
    }
}

int main() {
    cout << "First 50 even palindrome numbers:\n";
    displayEvenPalindromes();
    return 0;
}

