class Solution {
public:
    void dfs(TreeNode* leftNode, TreeNode* rightNode, int cnt) {
        if (leftNode == NULL || rightNode == NULL) {
            return;
        }

        if (cnt % 2 != 0) {
            swap(leftNode->val, rightNode->val);
        }

        dfs(leftNode->left, rightNode->right, cnt + 1);
        dfs(leftNode->right, rightNode->left, cnt + 1);
    }

    TreeNode* reverseOddLevels(TreeNode* root) {
        if (root == NULL) {
            return NULL;
        }
        dfs(root->left, root->right, 1);
        return root;
    }
};
