#include <iostream>
using namespace std;

int main(){

    int n = 10;
    int arr[10] = {32, 12, 45, 67, 23, 89, 54, 21, 78, 90};

    int low = 0;
    int high = n - 1 ;

    int target = 12;
    int foundinx = -1;

    while(low <= high){

        int mid = low + (high - low) / 2;

        if(arr[mid] == target){
            foundinx = mid;
            break;            
        }
         else if(arr[mid] < target){
            low = mid + 1;
        }
         else {
            high = mid - 1;
        }
    }

    if (foundinx != -1){
        cout << "Value found at index: " << foundinx << endl;
    } else{
        cout << "Value not found in the array" << endl;
    }

    return 0;
 }