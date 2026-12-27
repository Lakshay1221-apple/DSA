#include <iostream>
using namespace std;

struct Node{
    int data;
    Node* next;
};

int main(){
    Node* first = new Node;
    Node* second = new Node;
    Node* third = new Node;

    first -> data = 1;
    first -> next = second;

    second -> data = 2;
    second -> next = third;

    third -> data = 3;
    third -> next = nullptr;

    Node* head = first; 


    cout << head -> data << endl;
    cout << head -> next -> data << endl;
    cout << head -> next -> next -> data << endl;

    delete first;
    delete second;
    delete third;

    return 0;
}

