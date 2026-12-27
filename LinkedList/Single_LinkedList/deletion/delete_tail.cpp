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
};

int tailDelete(Node* &head){

    if(head == nullptr){ return -1;}

    if(head -> next == nullptr){
        delete head;
        head = nullptr;
        return 0;
    }

    Node* temp = head;

    while(temp -> next -> next != nullptr){
        temp = temp -> next;
    }

    Node* toDelete = temp -> next;
    temp -> next = nullptr;
    delete toDelete;

    return 0;
}

int main(){

    Node* head = new Node(10);
    head -> next = new Node(20);
    head -> next -> next = new Node(30);

    cout << "Before deletion of tail node: " << endl;
    transversal(head);

    tailDelete(head);

    cout << "After deletion of tail node: " << endl;
    transversal(head);

    return 0;
}