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

int deleteHead(Node* &head){

    if(head == nullptr){ return -1;}

    Node* temp = head;
    head = head -> next;

    delete temp;
}

int main(){

    Node* head = new Node(10);
    head -> next = new Node(20);
    head -> next -> next = new Node(30);

    cout << "Before deletion of head node: " << endl;
    transversal(head);

    deleteHead(head);

    cout << "After deletion of head node: " << endl;
    transversal(head);

    return 0;
}