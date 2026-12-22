class Solution {
public:
    vector<vector<int>> verticalTraversal(TreeNode* root) {
      map<int, map<int, multiset<int>>> nodes;
        queue<pair<TreeNode*,pair<int,int>>>q;
        vector<vector<int>>ans;
        if(root==NULL){
            return ans;
        }
       q.push(make_pair(root, make_pair(0, 0)));
        while(!q.empty()){
         pair<TreeNode*, pair<int, int>> temp = q.front();
            q.pop();
        TreeNode*curr=temp.first;
        int hd=temp.second.first;
        int lvl=temp.second.second;
        nodes[hd][lvl].insert(curr->val);
        if(curr->left!=NULL){
            q.push(make_pair(curr->left,make_pair(hd-1,lvl+1)));
        }
        if(curr->right!=NULL){
            q.push(make_pair(curr->right,make_pair(hd+1,lvl+1)));
        }

        }
        for (auto& i : nodes) {
            vector<int> col;
            for (auto& j : i.second) {
                for (auto k : j.second) {
                    col.push_back(k);
                }
            }
            ans.push_back(col);
        }
        
        return ans;
    }
};
