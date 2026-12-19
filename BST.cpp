/******************************************************************************

                              Online C++ Compiler.
               Code, Compile, Run and Debug C++ program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/

// Online C++ compiler to run C++ program online
#include <iostream>
using namespace std;

class node{
    public:
    int data;
    node*left;
    node*right;
    
    node(int d){
        this->data=d;
        this->left=NULL;
        this->right=NULL;
    }
};
node*insertIntoBST(node* &root,int d){
    if(root==NULL){
        root=new node(d);
        return root;
    }
    if(d>root->data){
        root->right=insertIntoBST(root->right,d);
    }
    else{
        root->left=insertIntoBST(root->left,d);
    }
    return root;
}

void takeInput(node* &root){
    int data;
    cin>>data;
    while(data!=-1){
        insertIntoBST(root,data);
       cin>>data;
    }
}
 bool search(node* &root, int x){
     if(root==NULL){
         return false;
     }
     if(root->data==x){
         return true;
     }
     if(root->data>x){
         return search(root->left,x);
     }
     else{
         return search(root->right,x);
     }
 }
 
 node* delet(node*root,int x){
     if(root==NULL){
         return root;
     }
     if(root->left==NULL && root->right == NULL){
         delete root;
         return NULL;
     }
     
     //1 child
     if(root->left!=NULL && root->right ==NULL){
         node*temp=root->left;
         delete root;
         return temp;
     }
     if(root->right!=NULL && root->left==NULL){
         node*temp=root->right;
         delete root;
         return temp;
     }
     
     if(root->left!=NULL && root->right!=NULL){
          node* temp = minval(root->right);
    root->data = temp->data;
    root->right = delet(root->right, temp->data);
    return root;
     }
     
     else if(root->data>x){
         root->left=delet(root->left,x);
         return root;
     }
     else{
         root->right=delet(root->right,x);
        return root;
     }
 }
 
 
int main() {
    // Write C++ code here
    node*root=NULL;
    cout<<"enter data"<<endl;
    takeInput(root);
    cout<<"Search: ";
     int x;
      cin>>x;
    // if(search(root,x)){
    //     cout<<"found";
    // }
    // else{
    //     cout<<"not found";
    // }
    cout<<"dlt: ";
root=delet(root,x);
    
    return 0;
}