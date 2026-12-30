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
    int findsum(TreeNode*root,int &cnt){
         if(root==NULL){
            return 0;
         }
         cnt++;
         int leftsum=findsum(root->left,cnt);
         int rightsum=findsum(root->right,cnt);
         return root->val+leftsum+rightsum;
        }
    int solve(TreeNode*root){
        if(root==NULL){
            return 0;
        }
        int cnt=0;
        int sum=findsum(root,cnt);
         int ans=0;
         if(sum/cnt==root->val){
            ans++;
         }
         return ans+solve(root->left)+solve(root->right);
       
       
    }
    int averageOfSubtree(TreeNode* root) {
        return solve(root);

    }
};