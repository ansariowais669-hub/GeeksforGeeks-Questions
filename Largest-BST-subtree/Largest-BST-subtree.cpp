/* Structure of a Binary Search Tree node
class Node {
public:
    int data;
    Node *left, *right;
    Node(int val) {
        data = val;
        left = right = nullptr;
    }
};*/

class Solution {
  public:
  
    class Info{
    public:
        int min ;
        int max ;
        int size ;
        
        Info(int mi, int ma, int s){
            size = s ;
            min = mi ;
            max = ma ;
        }
    };
    
    Info helper(Node* root){
        if(root == NULL) return Info(INT_MAX, INT_MIN, 0) ;
        
        Info left = helper(root->left) ;
        Info right = helper(root->right) ;
        
        if(root->data > left.max && root->data < right.min) {
            return Info(min(root->data, left.min), max(root->data, right.max), left.size+right.size+1) ;
        }else return Info(INT_MIN, INT_MAX, max(left.size, right.size)) ;
    }
    
    int largestBst(Node *root) {
        // code here
        if(root == NULL) return 0 ;
        Info ans = helper(root) ;
        
        return ans.size ;
    }
};
