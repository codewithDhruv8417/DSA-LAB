#include <iostream>
using namespace std;

int main() {
    int arr[100], n, choice, pos, value;

    cout << "Enter number of elements: ";
    cin >> n;

    cout << "Enter elements: " << endl;
    for(int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    do {
        cout << "\n----- MENU -----\n";
        cout << "1. Insert Element\n";
        cout << "2. Delete Element\n";
        cout << "3. Display Array\n";
        cout << "4. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        switch(choice) {

        case 1: // Insert
            cout << "Enter position (0 to " << n << "): ";
            cin >> pos;
            cout << "Enter value: ";
            cin >> value;

            // Shift elements right
            for(int i = n - 1; i >= pos; i--) {
                arr[i + 1] = arr[i];
            }
            arr[pos] = value;
            n++;
            cout << "Element inserted!" << endl;
            break;

        case 2: // Delete
            cout << "Enter position to delete (0 to " << n - 1 << "): ";
            cin >> pos;

            // Shift elements left
            for(int i = pos; i < n - 1; i++) {
                arr[i] = arr[i + 1];
            }
            n--;
            cout << "Element deleted!" << endl;
            break;

        case 3: // Display
            cout << "Array: ";
            for(int i = 0; i < n; i++) {
                cout << arr[i] << " ";
            }
            cout << endl;
            break;

        case 4:
            cout << "Exiting program..." << endl;
            break;

        default:
            cout << "Invalid choice!" << endl;
        }

    } while(choice != 4);

    return 0;
}
