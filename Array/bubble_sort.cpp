#include <iostream>
using namespace std;

int main(){


    // bubble sorting algorithm
    int arr[5] = {5, 2, 9, 1, 5};
    int n = 5;

    for(int i = 0; i < n -1; i++){
        for (int j = 0; j < n - 1 - i; j++){
            if(arr[j] > arr[j + 1]){
                int temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j  + 1] = temp;
            }          
        }
    } 

    cout << "Sorted Array: " << endl;

    for(int i = 0; i < n; i++){
        cout << arr[i] << " ";
    }

    return 0;
}