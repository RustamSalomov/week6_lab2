#include <iostream>
using namespace std;
void printASCII(char ch1, char ch2, int numberPerLine) {
    int characperline=0;
    for (char i = ch1; i <= ch2; i++) {
        cout << i << " ";
        characperline++;
        if (characperline % numberPerLine == 0) {
            cout << endl;
        }

    }
    if (characperline % numberPerLine != 0) {
        cout << endl;
    }
}
int main() {
    cout<<"Enter Your Choice: ";
    char ch1;
    cin>>ch1;
    cout<<"Enter end character: ";
    char ch2;
    cin>>ch2;
    cout<<"Enter number per lines: ";
    int numberPerLine;
    cin>>numberPerLine;
    printASCII(ch1, ch2, numberPerLine);
}
