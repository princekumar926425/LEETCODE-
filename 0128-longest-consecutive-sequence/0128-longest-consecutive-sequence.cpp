class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        int ans=0;
         unordered_set<int> st(nums.begin(), nums.end());
     for(int nums:st){
        if(st.find(nums-1)==st.end()){
            int curr=nums;
            int len=1;
        while(st.find(curr+1)!=st.end()){
            curr++;
            len++;
        }
        ans=max(ans,len);
        
     }
     
   

    }
    return ans;
    }    
        
};