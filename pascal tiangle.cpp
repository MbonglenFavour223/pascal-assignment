#include <iostream>
using namespace std;

int main() {
    int n; 
    cout << "Enter the number of rows for Pascal's Triangle: ";
    cin >>n;
    int pascal[n][n];

    for (int i = 0; i < n; i++) {
        for (int j = 0; j <= i; j++) {
            if (j == 0 || j == i) {
                pascal[i][j] = 1; 
            } else {
                pascal[i][j] = pascal[i-1][j-1] + pascal[i-1][j]; 
            }
        }
    }

    cout << "\nPascal's Triangle:\n";
    for (int i = 0; i < n; i++) {
        for (int space = 0; space < n - i - 1; space++) {
            cout << "  ";
        }
        for (int j = 0; j <= i; j++) {
            cout << pascal[i][j] << "   ";
        }
        cout << endl;
    }

    return 0;
}
