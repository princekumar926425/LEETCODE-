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
class Solution {
public:
    vector<vector<int>> levelOrderBottom(TreeNode* root) {
        vector<vector<int>>ans;
        if(root==NULL){
            return ans;
        }
       map<int, vector<int>> mp;
       queue<pair<TreeNode*,int>>q;
       q.push(make_pair(root,0));
       while(!q.empty()){
        pair<TreeNode*,int>temp=q.front();
        q.pop();
        TreeNode*curr=temp.first;
        int lvl=temp.second;
        mp[lvl].push_back(curr->val);
        if(curr->left!=NULL){
            q.push(make_pair(curr->left,lvl+1));
        }
        if(curr->right!=NULL){
            q.push(make_pair(curr->right,lvl+1));
        }
       }
       for(auto &i:mp){
        ans.push_back(i.second);
       }
       reverse(ans.begin(),ans.end());
        return ans;
    }
};