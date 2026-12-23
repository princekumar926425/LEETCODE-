class Solution {
public:
    TreeNode* reverseOddLevels(TreeNode* root) {
        vector<vector<TreeNode*>> ans;
        if (root == NULL) {
            return 0;
        }

        queue<TreeNode*> q;
        q.push(root);

        while (!q.empty()) {
            int size = q.size();
            vector<TreeNode*> level;

            for (int i = 0; i < size; i++) {
                TreeNode* curr = q.front();
                q.pop();

                level.push_back(curr);

                if (curr->left != NULL) {
                    q.push(curr->left);
                }
                if (curr->right != NULL) {
                    q.push(curr->right);
                }
            }
            ans.push_back(level);
        }
// now  condtion check
        for (int i = 0; i < ans.size(); i++) {
            if (i % 2 != 0) {
                int s = 0;
                int e = ans[i].size() - 1;
                while (s < e) {
                    swap(ans[i][s]->val, ans[i][e]->val);
                    s++;
                    e--;
                }
            }
        }

        return root;
    }
};
