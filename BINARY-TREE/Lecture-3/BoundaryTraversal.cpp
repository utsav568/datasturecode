#include <bits/stdc++.h>
using namespace std;
class Node{
    public:
    int val;
    Node *left;
    Node *right;
    Node(int val){
        this->val=val;
        this->left=NULL;
        this->right=NULL;
    }
};
Node* construct(int arr[],int n){
    queue<Node*>q;
    Node *root = new Node(arr[0]);
    q.push(root);
    int i=1;
    int j=2;
    while(q.size()>0 && i<n){
        Node* temp = q.front();
        q.pop();
        Node* Left ;
        Node * Right;
        if(arr[i]!=INT_MIN) Left = new Node(arr[i]);
        else Left=NULL;
        if(j!=n && arr[j]!=INT_MIN) Right = new Node(arr[j]);
        else Right=NULL;
           temp->left=Left;
           temp->right=Right;
           if(Left!=NULL)q.push(Left);
           if(Right!=NULL)q.push(Right);
           i+=2;
           j+=2; 
        
    }
    return root;
}
void leftboundary(Node *root){
    if(root==NULL)return;
    if(root->left==NULL && root->right==NULL)return;
    cout<<root->val<<" ";
    leftboundary(root->left);
   if(root->left==NULL) leftboundary(root->right);
 }
 
void bottomboundary(Node *root){
    if(root==NULL)return;
    if(root->left==NULL && root->right==NULL)cout<<root->val<<" ";
    bottomboundary(root->left);
     bottomboundary(root->right);
 }
  void rightboundary(Node *root){
    if(root==NULL)return;
    if(root->left==NULL && root->right==NULL)return;
    cout<<root->val<<" ";
    rightboundary(root->right);
   if(root->right==NULL) rightboundary(root->left);
 }

int main(){
    int arr[]={1,2,3,4,5,INT_MIN,6,7,INT_MIN,8,INT_MIN,9,10,INT_MIN,11,INT_MIN,12,INT_MIN,13,INT_MIN,14,15,16,INT_MIN,17,INT_MIN,INT_MIN,18,INT_MIN,19,INT_MIN,INT_MIN,INT_MIN,20,21,22,23,INT_MIN,24,25,26,INT_MIN,27,INT_MIN,28,INT_MIN,INT_MIN};
  int n = sizeof(arr)/sizeof(arr[0]);
 Node* root = construct(arr,n);
//boundary Traversal
leftboundary(root);
cout<<endl;
 bottomboundary(root);
 cout<<endl;
 rightboundary(root->right);
}