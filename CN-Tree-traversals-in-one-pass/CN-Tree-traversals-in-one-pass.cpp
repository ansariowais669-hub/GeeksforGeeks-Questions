/*
    Following is Binary Tree Node structure:
    class TreeNode
    {
    public:
        int data;
        TreeNode *left, *right;
        TreeNode() : data(0), left(NULL), right(NULL) {}
        TreeNode(int x) : data(x), left(NULL), right(NULL) {}
        TreeNode(int x, TreeNode *left, TreeNode *right) : data(x), left(left), right(right) {}
    };
*/

void traversals(TreeNode* root, vector<vector<int>>& ans){
    if(root == NULL) return ;

    ans[1].push_back(root->data) ;
    traversals(root->left, ans) ;
    ans[0].push_back(root->data) ;
    traversals(root->right, ans) ;
    ans[2].push_back(root->data) ;
}

vector<vector<int>> getTreeTraversal(TreeNode *root){
    // Write your code here.
    if(root == NULL) return {} ;

    vector <vector<int>> ans(3) ;
    traversals(root, ans) ;

    return ans ;
}
