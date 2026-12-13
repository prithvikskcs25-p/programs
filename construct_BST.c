#include<stdio.h>
#include<stdlib.h>

struct node{
    int val;
    struct node* left;
    struct node* right;
};

struct node* root = NULL;

struct node* createNode(int val){
    struct node* newNode =  (struct node*)malloc(sizeof(struct node));
    newNode->val = val;
    newNode->left = NULL;
    newNode->right = NULL;
    return newNode;
}

struct node* insertNode(struct node* root, int data){

    if(root==NULL){
        root = createNode(data);
        root->left = NULL;
        root->right = NULL;
        return root;
    }
    else if(data < root->val){
        root->left = insertNode(root->left, data);
    }
    else if(data > root->val){
        root->right = insertNode(root->right, data);
    }
    else{
        printf("\n duplicate value is ignored / value already exists in the BST ");
    }
    return root;
}


void preOrderTraversal(struct node* root){
    if(root==NULL) return;

    printf("\n %d",root->val);
    preOrderTraversal(root->left);
    preOrderTraversal(root->right);
}

void inOrderTraversal(struct node* root){
    if(root==NULL) return;

    inOrderTraversal(root->left);
    printf("\n %d",root->val);
    inOrderTraversal(root->right);
}
void postOrderTraversal(struct node* root){
    if(root==NULL) return;

    postOrderTraversal(root->left);
    postOrderTraversal(root->right);
    printf("\n %d",root->val);
}

int main(){
    root = insertNode(root,50);
    root = insertNode(root,40);
    root = insertNode(root,75);
    root = insertNode(root,25);
    root = insertNode(root,35);
    root = insertNode(root,60);
    root = insertNode(root,80);
    root = insertNode(root,7);
    root = insertNode(root,30);
    root = insertNode(root,100);
    root = insertNode(root,9);
    printf("\n Preorder : \n");
    preOrderTraversal(root);
    printf("\n Inorder : \n");
    inOrderTraversal(root);
    printf("\n Postorder : \n");
    postOrderTraversal(root);


}
