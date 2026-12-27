#include <iostream>
#include <queue>
using namespace std;

class node{
    public:
        int data;
        node* left;
        node* right;

        node(int value){
            this -> data = value;
            this -> left = nullptr;
            this -> right = nullptr;
        }    
};

node* buildtree(node* root){

    int value;
    cout << "enter the value" << endl;
    cin >> value;

    if(value == -1){
        return nullptr;
    }

    root = new node(value);    

    cout << "enter the value for inserting in left of " << value << endl;
    root -> left = buildtree(root->left);

    cout << "enter the value for inserting in right of " << value << endl;
    root -> right = buildtree(root->right);

    return root;
}


void levelOrderTraversal(node* root) {

    if (root == nullptr) {
        return;
    }

    queue<node*> q;
    q.push(root);
    q.push(nullptr);

    while (!q.empty()) {
        node* temp = q.front();
        q.pop();

        if (temp == nullptr) {
            cout << endl;
            if (!q.empty()) {
                q.push(nullptr);
            }
        }

        else {
            cout << temp->data << " ";
            if (temp->left != nullptr) {
                q.push(temp->left);
            }
            if (temp->right != nullptr) {
                q.push(temp->right);
            }
        }
    }};

int main(){
    
    node* root = nullptr;

    root = buildtree(root);

    cout << "level order traversal of binary tree is: " << endl;
    levelOrderTraversal(root);

    return 0;
}
