#include <iostream>
using namespace std;

int main(){

    int n = 10;
    int arr[10] = { 5, 2, 9, 1, 5, 6, 3, 7, 8, 4 };

    int target = 6;

    int foundindex = -1;

    for(int i = 0; i < n ; i++){
        if(arr[i] == target){
            foundindex = i;
            break;
        } else {
            foundindex = -1;
        }
    }

    cout << "Index of the target element is: " << foundindex << endl;
}