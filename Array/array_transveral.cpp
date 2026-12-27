#include <iostream>
using namespace std;

int main(){
    const int n = 10;
    int arr[n];

    cout << "Enter the value of the array:" << endl;

    for(int i = 0 ; i < n; i++){
        cin >> arr[i];
    }

    cout << "The elements of the array are : " << endl;

    for(int i = 0; i < n; i++){
        cout << arr[i] << " " << endl;
    };

    int sum = 0;

        for(int i = 0; i < n; i++){
        sum += arr[i];
    };    
    cout << "The sum of the elements of the array is : " << sum << endl;
}
