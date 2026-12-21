/*
Definition for Node
class Node {
  public:
    int data;
    Node* left;
    Node* right;

    Node(int val) {
        data = val;
        left = right = nullptr;
    }
};
*/

class Solution {
  public:
    int preOrder = 0 ;
    
    int kthSmallest(Node *root, int k) {
        // code here
        if(root == NULL) return -1 ;
        
        int leftAns = kthSmallest(root->left, k) ;
        if(leftAns != -1) return leftAns ;
        
        if(preOrder + 1 == k) return root->data ;
        preOrder++ ;
        
        int rightAns = kthSmallest(root->right, k) ;
        if(rightAns != -1) return rightAns ;
    }
};
