class Solution {
    int prince(TreeNode* root, int &dia) {
        if (root == NULL) {
            return 0;
        }
        
        int l = prince(root->left, dia);
        int r = prince(root->right, dia);
        
        
        dia = max(dia, l + r);
        
        
        return max(l, r) + 1;
    }

public:
    int diameterOfBinaryTree(TreeNode* root) {
        int dia = 0;
        prince(root, dia);
        return dia;
    }
};
