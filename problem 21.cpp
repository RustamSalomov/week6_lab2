#include <iostream>
using namespace std;


string CurrentDateTime() {
    time_t now = time(0);
    tm *ltm = localtime(&now);

    char buffer[80];
    strftime(buffer, 80, "%B %d, %Y %H:%M:%S", ltm);

    return string(buffer);
}

int main() {
    cout << "Current date and time is " << CurrentDateTime() << endl;
    return 0;
}

