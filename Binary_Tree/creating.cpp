// #include<iostream>
// using namespace std;

//  struct node{
//     int data;
//     node* right;
//     node* left;

//  };
 
//     node* createTree(){
//         int value;
//         cin>>value;
//         if(value==-1) return NULL;

//         node* root=new node();
//         root->data=value;
//         root->left=nullptr;
//         root->right=nullptr;
        
//         root->left=createTree();
//         root->right=createTree();
//         return root;
//     }

//     void inorder(node* root){
//         if(root==nullptr) return;
//         inorder(root->left);
//         cout<<root->data<<" ";
//         inorder(root->right);
//     }

//     int main(){
//         cout<<"enter tree in preorder and -1 for NULL";
//         node* root=createTree();
//         cout<<"Inorder traversal: ";
//         inorder(root);
//     }


// BFS TRAVERSAL
// #include<iostream>
// #include<queue>
// using namespace std;

//  struct node{
//     int data;
//     node* right;
//     node* left;

//  };
 
//     node* createTree(){
//         int value;
//         cin>>value;
//         if(value==-1) return NULL;

//         node* root=new node();
//         root->data=value;
//         root->left=nullptr;
//         root->right=nullptr;
        
//         root->left=createTree();
//         root->right=createTree();
//         return root;
//     }

//     void bfs(node* root){
//         if(root==NULL) return;

//         queue<node*> q;
//         q.push(root);
//         while(!q.empty()){
//             node* temp=q.front();
//             q.pop();
//             cout<<temp->data<<" ";
//             if(temp->left!=NULL){
//                 q.push(temp->left);
//             }
//             if(temp->right!=NULL){
//                 q.push(temp->right);
//             }

//         }
//     }
//     int main(){
//         cout<<"enter tree in preorder and -1 for NULL";
//         node* root=createTree();
//         cout<<"BFS traversal: ";
//         bfs(root);
//     }

//revise bfs traversal
#include<iostream>
#include<queue>
using namespace std;

 struct node{
    int data;
    node* right;
    node* left;

 };
 
    node* createTree(){
        int value;
        cin>>value;
        if(value==-1) return NULL;

        node* root=new node();
        root->data=value;
        root->left=nullptr;
        root->right=nullptr;
        
        root->left=createTree();
        root->right=createTree();
        return root;
    }
    void bfs(node* root){
        queue<node*>q;
        q.push(root);
        while(!q.empty()){
            int n=q.size();
            for(int i=0;i<n;i++){
            node* top=q.front();
            q.pop();
            cout<<top->data<<" ";
            if(top->left) q.push(top->left);
            if(top->right) q.push(top->right);
            }
            cout<<endl;
        }

    }

    
    int main(){
        cout<<"Enter tree in preorder and -1 for NULL : ";
        node* root=createTree();
        cout<<"BFS traversal: ";
        cout<<endl;
        bfs(root);
    }



