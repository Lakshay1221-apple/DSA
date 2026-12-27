#include <iostream>
using namespace std;

struct Node{
    int data;
    Node* next;

    Node(int value){ 
        data = value;
        next = nullptr;
    }
};

int main(){

    int arr[10] = {33, 44, 55, 66, 77, 88, 99, 100, 111, 222};
    int n = 10;

    Node* head = new Node(arr[0]);
    Node* temp = head;

    for(int i = 0; i < n; i++){
        temp -> next = new Node(arr[i]);
        temp = temp -> next;
    }

    cout << "Traversal of linked list are: " << endl;

    temp = head;
    
    while(temp != nullptr){
        cout << temp -> data << " " << endl;
        temp = temp -> next;
    }

    return 0;  
} 