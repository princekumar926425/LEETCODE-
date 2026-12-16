class Solution {
public:
    int search(vector<int>& nums, int target) {
        int n = nums.size();
        int start = 0;
        int end = n - 1;
        
        while (start <= end) {
            int mid = start + (end - start) / 2;
            
            // Agar target mil gaya toh
            if (nums[mid] == target) {
                return mid;
            }
            
            // Check karo ki Left half sorted hai ya nahi mid se compare
            if (nums[start] <= nums[mid]) {
                if (nums[start] <= target && target < nums[mid]) {
                    end = mid - 1;
                } else {
                    start = mid + 1;
                }
            }
            // Agar left sorted nahi toh right pakka sorted hai
            else {
                if (nums[mid] < target && target <= nums[end]) { // Yahan <= lagaya hai
                    start = mid + 1;
                } else {
                    end = mid - 1;
                }
            }
        }
        return -1;
    }
};
