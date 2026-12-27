// linked list insertion before a given value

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

int beforeX(Node* &head, int value, int x){

    if(head == nullptr){return -1;}

    Node* newNode = new Node(value);

    if(head -> data == x){
        newNode -> next = head;
        head = newNode;
        cout << "Insertion before " << x << " is successful" << endl;        
    }

    Node* temp = head;
    while(temp -> next != nullptr && temp -> next -> data != x){
        temp = temp -> next;
    }

    if(temp -> next == nullptr){ return -1;}

    newNode -> next = temp -> next;
    temp -> next = newNode;
    cout << "Insertion before " << x << " is successful" << endl;
}

int main(){

    Node* head = new Node(10);
    head -> next = new Node(20);
    head -> next -> next = new Node(30);

    cout << "Before insertion before a given value: " << endl;
    transversal(head);

    beforeX(head, 5, 10);
    beforeX(head, 15, 20);
    beforeX(head, 25, 30);

    cout << "After insertion before a given value: " << endl;
    transversal(head);

    return 0;
}