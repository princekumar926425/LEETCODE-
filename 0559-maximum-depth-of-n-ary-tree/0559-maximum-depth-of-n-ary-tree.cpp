class Solution {
public:
    int maxDepth(Node* root) {
        if (root == NULL) {
            return 0;
        }
        queue<Node*> q;
        q.push(root);
        int dep = 0;

        while (!q.empty()) {
            int size = q.size();
            dep++;
            
            for (int i = 0; i < size; i++) {
                Node* curr = q.front();
                q.pop();

                
                for (Node* child : curr->children) {
                    if (child != NULL) {
                        q.push(child);
                    }
                }
            } 
        }
        return dep;
    }
};
