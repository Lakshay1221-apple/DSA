#include <iostream>
using namespace std;

int main(){

    int n = 10;
    int arr[10] = { 5, 2, 9, 1, 5, 6, 3, 7, 8, 4 };

    int pos = 3;

    for(int i = pos; i < n - 1; i++){
        arr[i] = arr[i + 1];
    }

    n--;

    cout << "The elements of the array after deletion are : " << endl;
    for(int i = 0; i < n; i++){
        cout << arr[i] << " ";
    }
};