#include <iostream>
using namespace std;

int main() {
    const int n = 10;
    int arr[n];

    cout << "Enter the elements of the array: " << endl;
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    cout << endl;
    cout << "Element traversal:" << endl;
    for (int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;

    cout << "SUM of all the elements" << endl;

    int sum = 0;

    for(int i = 0; i < n; i++){
        sum += arr[i];
    }

    cout << "Sum of all the elements in the array is: " << sum << endl;

    return 0;
}
