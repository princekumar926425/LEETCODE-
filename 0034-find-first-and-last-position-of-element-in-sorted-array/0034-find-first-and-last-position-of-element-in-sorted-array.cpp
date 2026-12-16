class Solution {
public:
    int findFirst(vector<int>& nums, int target) {
        int start = 0, end = nums.size() - 1;
        int first = -1;
        while (start <= end) {
            int mid = start + (end - start) / 2;
            if (nums[mid] == target) {
                first = mid;     // Index save karo (value nahi)
                end = mid - 1;   // Aur pehle wala index dhoondhne left jao
            } else if (nums[mid] < target) {
                start = mid + 1;
            } else {
                end = mid - 1;
            }
        }
        return first;
    }

    int findLast(vector<int>& nums, int target) {
        int start = 0, end = nums.size() - 1;
        int last = -1;
        while (start <= end) {
            int mid = start + (end - start) / 2;
            if (nums[mid] == target) {
                last = mid;      // Index save karo
                start = mid + 1; // Aur aage wala index dhoondhne right jao
            } else if (nums[mid] < target) {
                start = mid + 1;
            } else {
                end = mid - 1;
            }
        }
        return last;
    }

    vector<int> searchRange(vector<int>& nums, int target) {
        int first = findFirst(nums, target);
        int last = findLast(nums, target);
        return {first, last};
    }
};
