#include <iostream>
using namespace std;

int main(){

    int n = 10;
    int arr[10] = { 5, 2, 9, 1, 5, 6, 3, 7, 8, 4 };

    int pos = 3;
    int value = 10;

    for(int i = n - 1 ; i > pos; i--){
        arr[i + 1] = arr[i];
    }

    arr[pos] = value;
    n++;

    cout << "The elements of the array after insertion are : " << endl;
    for(int i = 0; i < n; i++){
        cout << arr[i] << " ";
    }
    cout << endl;

    return 0;
}