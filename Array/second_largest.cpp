#include <iostream>
using namespace std;

int main(){

    int n = 10;
    int arr[10] = {32, 12, 45, 67, 23, 89, 54, 21, 78, 90};

    int large = arr[0];
    int second_large = arr[0];

    for(int i = 1; i < n; i++){
        if(arr[i] > large){
            large = arr[i];
        }
        if(arr[i] > second_large && arr[i] != large){
            second_large = arr[i];
        }    
    }

    cout << "The largest element is: " << large << endl;

    cout << "The second largest element is: " << second_large << endl;

    return 0;
}