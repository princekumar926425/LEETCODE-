class Solution {
    int sum(TreeNode* root) {
        if (root == NULL) {
            return 0;
        }
        return root->val + sum(root->left) + sum(root->right);
    }

public:
    bool checkTree(TreeNode* root) {
        if (root == NULL) {
            return true;
        }
        
        if (root->left == NULL && root->right == NULL) {
            return true;
        }

        bool left = checkTree(root->left);
        bool right = checkTree(root->right);
        bool cond = (root->val == sum(root->left) + sum(root->right));

       if(left&&right&&cond){
        return true;
       }
       else{
        return false;
       }
    }
};
