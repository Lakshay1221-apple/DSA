
#include <iostream>
using namespace std;

int main(){

    const int n = 10;
    int arr[n];

    cout << "Enter the value of the array:" << endl;

    for(int i = 0 ; i < n; i++){
        cin >> arr[i];
    }

    int target = 23;
    int foundindex = -1;

    int min = 0;
    int max = n - 1;

    while(min <= max){

        int mid = min + (max - min) / 2;

        if(arr[mid] == target){
            foundindex = mid;
        }

        if(arr[mid] < target){
            min = mid + 1;
        } else {
            max = mid - 1;
        }        
    }
    
    cout << "Index of the target element is: " << foundindex << endl;
}