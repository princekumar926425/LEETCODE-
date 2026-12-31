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
     TreeNode*lca(TreeNode*root,TreeNode*p,TreeNode*q){
        if(root==NULL||root==p||root==q){
            return root;
        }
        TreeNode*leftans=lca(root->left,p,q);
        TreeNode*rightans=lca(root->right,p,q);
        if(leftans!=NULL&&rightans!=NULL){
            return root;
        }
        else if(leftans!=NULL&&rightans==NULL){
            return leftans;
        }
        else if(leftans==NULL&&rightans!=NULL){
            return rightans;

        }
        else{
            return NULL;
        }
     }
    
    TreeNode* lcaDeepestLeaves(TreeNode* root) {
        if(root==NULL){
            return 0;
        }
        queue<TreeNode*>q;
        q.push(root);
        TreeNode*left=NULL;
        TreeNode*right=NULL;
        while(!q.empty()){
            int size=q.size();
            for(int i=0;i<size;i++){
                TreeNode*curr=q.front();
                q.pop();
                //left view and right view 
                if(i==0)   left=curr;
                if(i==size-1) right=curr;

                if(curr->left!=NULL){
                    q.push(curr->left);
                }
                if(curr->right!=NULL){
                    q.push(curr->right);
                } 

                  
            }
        }
        return lca(root,left,right);
    }
};