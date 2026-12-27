#include <iostream>
using namespace std;

int main(){

    int A[] = {1, 3, 5, 7, 9};
    int B[] = {2, 4, 6, 8, 10};

    int C[10];
    
    int i = 0, j = 0, k = 0;

    int m = 5;
    int n = 5;

    while( i < m && j < n){
        if(A[i] < B[j]){
            C[k] = A[i];
            i++;
        } else {
            C[k] = B[j];
            j++;
        }
        k++;
    }

    while(i < m){
        C[k] = A[i];
        i++;
        k++;
    }

    while(j < n){
        C[k] = B[j];
        j++;
        k++;
    }


    cout << "The elements of the merged array are : " << endl;
    for(int i = 0; i < m + n; i++){
        cout << C[i] << " ";
    }
    cout << endl;
    return 0;
}