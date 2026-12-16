class Solution {
  private:
    int height(TreeNode* root) {
        if (root == NULL) {
            return 0;
        }
    
        int left = height(root->left);
        int right = height(root->right);
        int ans = max(left, right) + 1;
        return ans;
    }

  public:
    bool isBalanced(TreeNode* root) {
        if (root == NULL) {
            return true;
        }
        bool l = isBalanced(root->left);
        bool r = isBalanced(root->right);
        bool diff = abs(height(root->left) - height(root->right)) <= 1;
        
        if (l && r && diff) {
            return true;
        }
        return false;
    }
};
