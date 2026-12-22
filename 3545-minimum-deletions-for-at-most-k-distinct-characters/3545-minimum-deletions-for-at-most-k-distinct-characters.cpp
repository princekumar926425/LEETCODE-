class Solution {
public:
    int minDeletion(string s, int k) {
        unordered_map<char,int>mp;
        for(char ch:s){
          mp[ch]++;
        }
        vector<int>ans;
        for(auto&it:mp){
            ans.push_back(it.second);

        }
        sort(ans.begin(),ans.end());
        int deletions = 0;
        int distinct = ans.size();
        int i = 0;
        while(distinct>k){
            deletions+=ans[i];
            distinct--;
            i++;
        }
      return deletions;
        
    }
};