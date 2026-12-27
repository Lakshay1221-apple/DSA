//inserting at the tail of the linked list;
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

void transversal(Node* head){
    Node* temp = head;
    while(temp != nullptr){
        cout << temp -> data << " ";
        temp = temp -> next;
    }
    cout << endl;
}

int insert_tail(Node* &head, int value){

    Node* newNode = new Node(value);

    if(head == nullptr){
        head = newNode;
        cout << "Insertion at tail is successful" << endl;
        return 0;
    }

    Node* temp = head;
    while(temp -> next != nullptr){
        temp = temp -> next;
    }
    temp -> next = newNode;
    cout << "Insertion at tail is successful" << endl;
    return 0;
}

int main(){

    Node* head = new Node(10);
    head -> next = new Node(20);
    head -> next -> next = new Node(30);

    cout << "Before insertion at tail: " << endl;
    transversal(head);

    insert_tail(head, 40);
    insert_tail(head, 50);

    cout << "After insertion at tail: " << endl;
    transversal(head);

    return 0;
}