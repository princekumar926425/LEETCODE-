/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 * };
 */
class FindElements {
public:
unordered_map<int,int>mp;

    FindElements(TreeNode* root) {
        if(root==NULL){
            return;
        }
        queue<pair<TreeNode*,int>>q;
        q.push({root,0});
        while(!q.empty()){
            auto temp=q.front();
            q.pop();
             TreeNode*curr=temp.first;
             int x=temp.second;
             mp[x]=1;//value ko insert kkarne ke liye

            if(curr->left!=NULL){
                q.push({curr->left,2*x+1});
            }
            if(curr->right!=NULL){
                q.push({curr->right,2*x+2});
            }
        }
    }
    
    bool find(int target) {
        if(mp.find(target)!=mp.end()){
            return true;
        }
        else{
            return false;
        }
        
    }
};

/**
 * Your FindElements object will be instantiated and called as such:
 * FindElements* obj = new FindElements(root);
 * bool param_1 = obj->find(target);
 */