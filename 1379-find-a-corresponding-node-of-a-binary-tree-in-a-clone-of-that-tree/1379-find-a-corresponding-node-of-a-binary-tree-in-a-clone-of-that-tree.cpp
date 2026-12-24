/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode(int x) : val(x), left(NULL), right(NULL) {}
 * };
 */

class Solution {
public:
    TreeNode* getTargetCopy(TreeNode* original, TreeNode* cloned, TreeNode* target) {
        queue<TreeNode*>q1;
         queue<TreeNode*>q2;
         q1.push(original);
         q2.push(cloned);
         while(!q1.empty()){

           TreeNode*curr1=q1.front();
           TreeNode*curr2=q2.front();
           q1.pop();
           q2.pop();
           // now check condition 
           if(curr1==target){
            return curr2;
           }
           if(curr1->left!=NULL){
            q1.push(curr1->left);
            q2.push(curr2->left);
           }
           if(curr2->right!=NULL){
            q1.push(curr1->right);
            q2.push(curr2->right);
           }
         }
        
        return NULL;
        
    }
};