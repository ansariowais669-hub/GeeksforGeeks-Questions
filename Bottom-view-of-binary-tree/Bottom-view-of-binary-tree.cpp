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
    vector<int> bottomView(Node *root) {
        // code here
        if(root == NULL) return {} ;
        
        map <int, Node*> m ;
        queue <pair<Node*, int>> q ; //node and it's respective vertical distance
        q.push({root, 0}) ;
        vector <int> ans ;
        
        while(q.size()){
            int nodes = q.size() ;
            for(int i=nodes-1 ; i>=0 ; i--){
                Node* curr = q.front().first ;
                int currVD = q.front().second ;
                q.pop() ;
                
                m[currVD] = curr ;
                
                if(curr->left) q.push({curr->left, currVD-1}) ;
                if(curr->right) q.push({curr->right, currVD+1}) ;
            }
        }
        
        for(auto it : m){
            ans.push_back((it.second)->data) ;
        }
        
        return ans ;
    }
};
