#include <iostream>
using namespace std;

int main() {
    int r, c, key;
    cout << "Enter rows and columns: ";
    cin >> r >> c;

    int a[r][c];

    cout << "Enter matrix elements:\n";
    for(int i = 0; i < r; i++) {
        for(int j = 0; j < c; j++) {
            cin >> a[i][j];
        }
    }

    cout << "Enter element to search: ";
    cin >> key;

    for(int i = 0; i < r; i++) {
        for(int j = 0; j < c; j++) {
            if(a[i][j] == key) {
                cout << "Element found at position (" 
                     << i << ", " << j << ")";
                return 0;   // stop program when found
            }
        }
    }

    cout << "Element not found";
    return 0;
}
