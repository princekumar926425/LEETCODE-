class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        int n = nums.size();
        int m = operations.size();
        vector<int> ans = nums; 
        unordered_map<int, int> mp;
        for(int i = 0; i < n; i++){
            mp[nums[i]] = i; 
        }
        for(int i = 0; i < m; i++){
            
            if(mp.find(operations[i][0]) != mp.end()){ 
                int index = mp[operations[i][0]]; 
                
                ans[index] = operations[i][1];    
                mp[operations[i][1]] = index;     
                mp.erase(operations[i][0]);      
            }
        }
        
        return ans;
    }
};
