class Solution {
public:
    typedef long long ll;
    long long maxProduct(vector<int>& nums) {
        ll n = nums.size();
        ll largest = 0;
        ll largest1 = 0; 
        
        for (int i = 0; i < n; i++) {
            ll val = abs((ll)nums[i]);
            if (val>largest) {
                largest1 = largest; 
                largest = val;
            }
            else if (val>largest1) {
                largest1 = val;
            }
        }
        return largest * largest1 * 100000LL;
    }
};
