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
    bool isEvenOddTree(TreeNode* root) {
        if(root==NULL){
            return true;

        }
        int levelIdx=0;
        //leval order traversal approch(bfs)
        queue<TreeNode*>q;
         q.push(root);
         
         while(!q.empty()){
            int size=q.size();
            vector<int>leval;
            for(int i=0;i<size;i++){
           TreeNode*curr=q.front();
           q.pop();
            leval.push_back(curr->val);
            if(curr->left!=NULL){
                q.push(curr->left);

            }
            if(curr->right!=NULL){
                q.push(curr->right);
            }
        
         }
         //  even hai to odd condition
         //odd ho to even condition
         for (int i = 0; i < leval.size(); i++) {
                if (levelIdx % 2 == 0) {
                    if (leval[i] % 2 == 0) return false;
                    if (i > 0 && leval[i] <= leval[i - 1]) return false;
                } else {
                    if (leval[i] % 2 != 0) return false;
                    if (i > 0 && leval[i] >= leval[i - 1]) return false;
                }
            }

            levelIdx++;
        }

        return true;
    }
};
