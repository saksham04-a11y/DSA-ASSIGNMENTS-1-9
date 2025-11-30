#include <iostream>
using namespace std;

#define MAX 100

void createArray(int arr[], int &n);
void displayArray(int arr[], int n);
void insertElement(int arr[], int &n);
void deleteElement(int arr[], int &n);
void linearSearch(int arr[], int n);

int main() {
    int arr[MAX];
    int n = 0;
    int choice;

    while (true) {
        cout << "\n\n====== MENU ======\n";
        cout << "1. CREATE\n";
        cout << "2. DISPLAY\n";
        cout << "3. INSERT\n";
        cout << "4. DELETE\n";
        cout << "5. LINEAR SEARCH\n";
        cout << "6. EXIT\n";
        cout << "==================\n";
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                createArray(arr, n);
                break;
            case 2:
                displayArray(arr, n);
                break;
            case 3:
                insertElement(arr, n);
                break;
            case 4:
                deleteElement(arr, n);
                break;
            case 5:
                linearSearch(arr, n);
                break;
            case 6:
                cout << "Exiting program... Goodbye!" << endl;
                return 0;
            default:
                cout << "Invalid choice! Please enter a number between 1 and 6." << endl;
        }
    }
    return 0;
}

void createArray(int arr[], int &n) {
    cout << "Enter number of elements: ";
    cin >> n;
    if (n <= 0 || n > MAX) {
        cout << "Invalid size! Size must be between 1 and " << MAX << "." << endl;
        n = 0;
        return;
    }
    cout << "Enter " << n << " elements:" << endl;
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }
    cout << "Array created successfully!" << endl;
}

void displayArray(int arr[], int n) {
    if (n == 0) {
        cout << "Array is empty!" << endl;
        return;
    }
    cout << "Array elements are: ";
    for (int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;
}

void insertElement(int arr[], int &n) {
    if (n == MAX) {
        cout << "Array is full! Cannot insert new element." << endl;
        return;
    }
    int pos, element;
    cout << "Enter position to insert (1 to " << n + 1 << "): ";
    cin >> pos;
    if (pos < 1 || pos > n + 1) {
        cout << "Invalid position!" << endl;
        return;
    }
    cout << "Enter element to insert: ";
    cin >> element;

    for (int i = n; i >= pos; i--) {
        arr[i] = arr[i - 1];
    }
    arr[pos - 1] = element;
    n++;
    cout << "Element inserted successfully!" << endl;
}

void deleteElement(int arr[], int &n) {
    if (n == 0) {
        cout << "Array is empty! Cannot delete." << endl;
        return;
    }
    int pos;
    cout << "Enter position to delete (1 to " << n << "): ";
    cin >> pos;
    if (pos < 1 || pos > n) {
        cout << "Invalid position!" << endl;
        return;
    }
    int deleted = arr[pos - 1];
    for (int i = pos - 1; i < n - 1; i++) {
        arr[i] = arr[i + 1];
    }
    n--;
    cout << "Deleted element: " << deleted << endl;
}

void linearSearch(int arr[], int n) {
    if (n == 0) {
        cout << "Array is empty!" << endl;
        return;
    }
    int element;
    cout << "Enter element to search: ";
    cin >> element;
    bool found = false;
    for (int i = 0; i < n; i++) {
        if (arr[i] == element) {
            cout << "Element found at position " << i + 1 << "." << endl;
            found = true;
            break;
        }
    }
    if (!found)
        cout << "Element not found in array." << endl;
}
