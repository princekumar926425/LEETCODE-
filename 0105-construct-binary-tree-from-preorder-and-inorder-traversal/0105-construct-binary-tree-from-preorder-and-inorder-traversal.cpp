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
  unordered_map<int,int>map;//index store kr liye
  int preidx=0;
    TreeNode* solve(vector<int>&preorder,int start,int end){
      if(start>end){
        return NULL;
      }
      // now ab preorder se current index dhundho
      int rootval=preorder[preidx++];
      TreeNode*root=new TreeNode(rootval);
      // inorder ka index
      int inindex=map[rootval];
      // left tree and right tree
       root->left=solve(preorder,start,inindex-1);
       root->right=solve(preorder,inindex+1,end);
       return root;

    }
    TreeNode* buildTree(vector<int>& preorder, vector<int>& inorder) {
        
        for(int  i=0;i<inorder.size();i++){
            map[inorder[i]]=i;
        }
        return solve(preorder,0,inorder.size()-1);
    }
};