#include<iostream>
using namespace std;

class node{
    public:
    int data;
    node* left;
    node* right;
    node(int val){
        data=val;
        left=NULL;
        right=NULL;
    }
};

node* create(node* &root , int val){
    node* newnode=new node(val);
    if(root == NULL){
        root=newnode;
        return root;
    }
    if(val < root->data){
        root->left=create(root->left,val);
    }
    else
    root->right= create(root->right , val);
    return root;
    
}
bool search(node* root , int val){
    if(root==NULL) return false;
    if(root->data==val) return true;
    if(val<root->data){
        return search(root->left,val);
    }
    else return search(root->right , val);
}

int count(node* root){
    if(root==NULL){
        return;
    }
    return 1+count(root->left)+count(root->right);
}

int countleafnode(node* root){
    if(root==NULL) return 0;
    if(root->left==NULL && root->right==NULL) return 1;
    return countleafnode(root->left)+ countleafnode(root->right);
}

int sum(node* root){
    if(root==NULL) return 0;
    return root->data + sum(root->left) + sum(root->right);
}

int sum1(node* root){
    int sum=0;
    if(root==NULL) return 0;
    if(root->data % 2 == 0) sum+= root->data;
    return sum + sum1(root->left) + sum1(root->right);
}
int height(node* root){
    if(root==NULL) return 0;
    int left=height(root->left);
    int right = height(root->right);
    return 1+max( left,right);
}

int max(node* root){
    if(root==NULL) return;
    if(root->right==NULL) return root->data;
    return max(root->right);
}

int min(node* root){
    if(root==NULL) return -1;
    while(root->left!=NULL) root=root->left;
    return root->data;
}
void display(node* root){
    node* temp=root;
    if(temp == NULL) return;
    display(root->left);
    cout<<root->data<<" ";
    display(root->right);
}

int main(){
    int n;
    cin>>n;
    int arr[n];
    node* root= NULL;
    for(int i=0;i<n;i++){
        cin>>arr[i];
        create(root,arr[i]);
    }
    display(root);
}


//toweer of hanoi
void tower(int n,char s,char a , char d){
    if(n==0){
        cout<<s<<"->"<<d<<endl;
        return;
    }
    tower(n-1,s,d,a);
    cout<<s<<"->"<<d<<endl;
    tower(n-1,a,s,d);

}