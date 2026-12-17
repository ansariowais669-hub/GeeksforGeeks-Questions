#include <bits/stdc++.h> 
/*************************************************************

    Following is the Binary Tree node structure

    class BinaryTreeNode
    {
    public :
        T data;
        BinaryTreeNode < T > *left;
        BinaryTreeNode < T > *right;

        BinaryTreeNode(T data) {
            this -> data = data;
            left = NULL;
            right = NULL;
        }
    };

*************************************************************/
void binaryTreeSum(BinaryTreeNode<int>* root){
    if(root == NULL) return ;

    int leftChild = root->left ? root->left->data : 0 ;
    int rightChild = root->right ? root->right->data : 0 ;

    int childSum = leftChild + rightChild ;
    if(childSum > root->data) root->data = childSum ;
    else{
        int diff = root->data - childSum ;
        if(root->left) root->left->data += diff ;
        else if(root->right) root->right->data += diff ;
    }
    
    binaryTreeSum(root->left) ;
    binaryTreeSum(root->right) ;

    if(root->left || root->right){
        root->data = 0 ;

        if(root->left) root->data += root->left->data ;
        if(root->right) root->data += root->right->data ;
    }
}

void changeTree(BinaryTreeNode < int > * root) {
    // Write your code here.
    if(root == NULL) return ;

    binaryTreeSum(root) ;
}  
