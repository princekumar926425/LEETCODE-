class Solution {
public:
    vector<vector<int>> zigzagLevelOrder(TreeNode* root) {
        vector<vector<int>> ans;
        if (root == NULL) {
            return ans;
        }
        
        bool lefttoright = true;
        queue<TreeNode*> q;
        q.push(root);
        
        while (!q.empty()) {
            int size = q.size();
            vector<int> zag; 
            
            for (int i = 0; i < size; i++) {
                TreeNode* curr = q.front();
                q.pop();
                
                zag.push_back(curr->val);
                
                if (curr->left != NULL) {
                    q.push(curr->left);
                }
                if (curr->right != NULL) {
                    q.push(curr->right);
                }
            }
            
            // if direction is right-to-left
            if (!lefttoright) {
                reverse(zag.begin(), zag.end());
            }
            
           
            ans.push_back(zag);
            
            
            lefttoright = !lefttoright;
        }
        
        return ans;
    }
};