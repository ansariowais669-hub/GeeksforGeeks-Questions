/* Structure of a Binary Tree Node
class Node {
  public:
    int data;
    Node* left;
    Node* right;

    Node(int val) {
        data = val;
        left = right = nullptr;
    }
};*/

class Solution {
  public:   
    int reversePreOrder = 0 ;
    
    int kthLargest(Node *root, int k) {
        // code here
        if(root == NULL) return -1 ;
        
        int rightAns = kthLargest(root->right, k) ;
        if(rightAns != -1) return rightAns ;
        
        if((reversePreOrder++) + 1 == k) return root->data ;
        
        int leftAns = kthLargest(root->left, k) ;
        if(leftAns != -1) return leftAns ;
    }
};
