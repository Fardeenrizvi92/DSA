#include <bits/stdc++.h>
using namespace std;

class Node {
  public:
    int data;
    Node * left;
    Node * right;
    
    Node (int d) : data(d){
        left = right = nullptr;
    }
};

Node* insert(Node * root, int val){
    if(!root) return new Node(val);
    
    if(val < root -> data)
        root -> left = insert(root -> left, val);
    else root -> right = insert(root -> right, val);
    
    return root;
}

Node * findMinNode (Node * root){
    if(!root || !root -> left) return root;
    
    return findMinNode(root -> left);
}

Node * search (Node * root, int val){
    if(!root || root -> data == val) return root;
    // if(root -> data == val || !root) return root; //wrong
    
    if(val < root -> data) 
        return search(root -> left, val);
    else return search(root -> right, val);
}

Node * deleteNode (Node * root, int val){
    if(!root) return root;
    
    if(root -> data == val){
        if(!root -> left && !root -> right) { //leaf node
            return nullptr;
        } else if(root -> left && root -> right){
            Node * minNode = findMinNode(root -> right);
            root -> data = minNode -> data;
            root -> right = deleteNode(root -> right, minNode->data);
            return root;
        } else if(root -> left) 
            return root -> left;
        else return root -> right;
    } 
    else if(val < root -> data)
        root -> left = deleteNode(root -> left, val);
    else 
        root -> right = deleteNode(root -> right, val);
        
    return root;
}

void inorder (Node * root){
    if(!root) return;
    
    inorder(root -> left);
    cout << root -> data << " ";
    inorder(root -> right);
}

int main() {
	// your code goes here
    int arr[] = {12, 30, 4, 19, 15, 7, 13, 10};
    
    Node * root = nullptr;
    
    for(int val: arr)
    root = insert (root, val);
    
    inorder(root);
    cout << endl;
    
    Node * node30 = search(root, 30);
    node30 ? cout << node30 -> data << endl : cout << nullptr << endl;
    
    cout << "Minimum node: " << findMinNode(root) -> data << endl;
    
    root = deleteNode(root, 13);
    inorder(root);
    cout << endl;
    
    root = deleteNode(root, 12);
    inorder(root);
    cout << endl;
    
    return 0;
}
