class Solution {
public:
    unordered_map<int, int> map;
    int postidx;

    TreeNode* solve(vector<int>& postorder, int start, int end) {
        if (start > end) {
            return NULL;
        }
        // postorder se current index dhundho
        int rootval = postorder[postidx--];
        TreeNode* root = new TreeNode(rootval);
        //inorder se index 
        int inindex = map[rootval];
        //left and right
        root->right = solve(postorder, inindex + 1, end);
        root->left = solve(postorder, start, inindex - 1);
        return root;
    }

    TreeNode* buildTree(vector<int>& inorder, vector<int>& postorder) {
        postidx = postorder.size() - 1;
        for (int i = 0; i < inorder.size(); i++) {
            map[inorder[i]] = i;
        }
        return solve(postorder, 0, inorder.size() - 1);
    }
};
