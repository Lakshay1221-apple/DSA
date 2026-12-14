#include <iostream>
using namespace std;

int main(){

    int n = 10;
    int arr[10] = {1, 2, 3, 4, 5, 6, 7, 8, 9, 10};
    int pos = 4;

    cout << "Deleting element at position " << pos << endl;

    for(int i = pos; i < n -1 ; i++){
        arr[i] = arr[i + 1];
    }

    n--;

    cout << "Array after deletion: ";
    for(int i = 0; i < n; i++){
        cout << arr[i] << " ";
    };
    cout << endl;

    return 0;
}