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
    
    vector <int> ans ;

    void solve(Node* root, int depth){
        if(root == NULL) return ;

        if(ans.size() == depth) ans.push_back(root->data) ;

        solve(root->right, depth+1) ;
        solve(root->left, depth+1) ;
    }
    
    vector<int> rightView(Node *root) {
        //  code here
        if(root == NULL) return {} ;

        ans.clear() ;
        solve(root, 0) ;

        return ans ;
    }
};
