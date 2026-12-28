class Solution {
public:
    void dfs(TreeNode* root, int sumpath, int& totalsum) {
        if (root == NULL) {
            return;
        }
        sumpath = sumpath * 10 + root->val;
        if (root->left == NULL && root->right == NULL) {
            totalsum += sumpath;
            return;
        }
        dfs(root->left, sumpath, totalsum);
        dfs(root->right, sumpath, totalsum);
    }
     
    int sumNumbers(TreeNode* root) {
        int totalsum = 0;
        dfs(root, 0, totalsum);
        return totalsum;
    }
};
