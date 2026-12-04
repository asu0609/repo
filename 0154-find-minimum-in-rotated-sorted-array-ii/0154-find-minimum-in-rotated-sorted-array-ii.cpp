class Solution {
public:
    int findMin(vector<int>& nums) {
        int n = nums.size();
        int start = 0, end = n - 1;
        int ans = INT_MAX;

        while (start <= end) {
            int mid = start + (end - start) / 2;

            if (nums[start] == nums[mid] && nums[mid] == nums[end]) {
                ans = min(ans, nums[mid]);
                start++;
                end--;
                continue;
            }

            if (nums[mid] > nums[end]) {
                start = mid + 1;
                // ans = min(ans, nums[end]);
            } else {
                ans = min(ans, nums[mid]);
                end = mid - 1;
            }
        }

        return ans;
    }
};