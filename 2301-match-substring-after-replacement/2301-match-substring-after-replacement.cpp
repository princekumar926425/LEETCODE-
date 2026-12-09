class Solution {
public:
    bool matchReplacement(string s, string sub,
                          vector<vector<char>>& mappings) {
        int n = s.size();
        int m = sub.size();
        // 2d char arary mapping
        unordered_map<char, unordered_set<char>> mp;
        for (int i = 0; i < mappings.size(); i++) {
            mp[mappings[i][0]].insert(mappings[i][1]);
             // e:3,t:7
        }

        for (int i = 0; i <= n - m; i++) {
            bool p = true;

            for (int j = 0; j < m; j++) {
                char subchar = sub[j];
                char schar = s[i + j];

                if (subchar != schar && !mp[subchar].count(schar)) {
                    p = false;
                    break;
                }
            }
            if (p) {
                return true;
            }
        }

        return false; 
}
}
;