#include <iostream>
using namespace std;

int main (){

    int arr[5] = {5, 2, 9, 1, 10};
    int n = 5;

    int value = 10;

    int isfound = 0;
    int foundinx = -1;

    for(int i = 0; i < n ; i++){
        if(arr[i] == value){
            isfound = 1;
            foundinx = i;
            cout << "Value found at index: " << i << endl;
            break;
        }
    }

    if(isfound == 0){
        cout << "Value not found in the array" << endl;
    } else{
        cout << "Value found at index: " << foundinx << endl;
    }

    return 0;
}