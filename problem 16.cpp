#include <iostream>
using namespace std;
void printMatrix(int n) {
    srand(time(0));
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            int value = rand()%1001;
            cout << value << " ";
        }
        cout << endl;
    }


}
int main() {
    cout<<"Enter the number n: ";
    int n;
    cin>>n;
    printMatrix(n);
}
