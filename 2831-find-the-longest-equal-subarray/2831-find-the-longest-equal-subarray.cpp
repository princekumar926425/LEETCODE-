class Solution {
public:
    int longestEqualSubarray(vector<int>& nums, int k) {
        int l=0;
        int r=0;
        int len=0;
        int maxfreq=0;
        int n=nums.size();
        unordered_map<int,int>mp;
        while(r<n){
            mp[nums[r]]++;
            maxfreq=max(maxfreq,mp[nums[r]]);
            len=r-l+1;

            //atmost k deletion
            if(len-maxfreq>k){
                mp[nums[l]]--;
                l++;
            }
            r++;
        }
        return maxfreq;
    }
};