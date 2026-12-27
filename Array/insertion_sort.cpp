#include <iostream>
using namespace std;

int main(){

    int n = 5;
    int arr[5] = {5, 2, 9, 1, 10};

    // insertion sorting algorithm

    for(int i = 1; i < n; i++){
        int key = arr[i];

        int j = i - 1;

        while(j >= 0 && arr[j] > key){
            arr[ j + 1] = arr[j];
            j--;
        }

        arr[j + 1] = key;
    }

    cout << "Sorted Array: " << endl;
    for(int i = 0; i < n; i++){
        cout << arr[i] << " ";
    }
    cout << endl;

    return 0;

}