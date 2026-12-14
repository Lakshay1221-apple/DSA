#include <iostream>
using namespace std;

int main() {

    int arr[10] = {1, 2, 3, 4, 5};

    int n = 5;
    int pos = 2;
    int value = 44;

    cout << "Inserting " << value << " at position " << pos << endl;

    for(int i = n - 1; i >= pos; i--){
        arr[i + 1] = arr[i];
    }

    arr[pos] = value;

    n++;

    cout << "Array after insertion: ";
    for(int i = 0; i < n; i++){
        cout << arr[i] << " ";
    }
    cout << endl;

    return 0;
}