#include <iostream>
#include<stdlib.h>
using namespace std;
struct Node{
    int data;
    struct Node *left,*right;
};
struct Node *createnode(int val){
    struct Node *newnode=(struct Node*)malloc(sizeof(struct Node));
 newnode->data=val;
 newnode->left=NULL;
 newnode->right=NULL;
    return newnode;
}
 struct Node*insert(struct Node*root,int val){
     if (root==NULL)
         return createnode(val);
     if(val>root->data)
         root->left=insert(root->left,val);
     else
         root->right=insert(root->right,val);
     return root;
 }
void display(struct Node*root){
    if (root==NULL)
        return;
    display(root->left);
    cout<<root->data<<" ";
    display(root->left);
}
int main(){
    struct Node*root=NULL;
    int n,val;
    cout<<"no. of nodes";
    cin>>n;
    cout<<"insert values";
    for(int i=0;i<n;i++){
        cin>>val;
        root= insert(root,val);
    }
    cout<<"BST(inoder)";
    display(root);
    return 0;
}
