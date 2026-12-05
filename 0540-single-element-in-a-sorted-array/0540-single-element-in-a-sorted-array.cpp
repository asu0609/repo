class Solution {
public:
    int singleNonDuplicate(vector<int>& nums) {
        int start = 0;
        int end = nums.size() - 1;

        while(start < end) {
            int mid = start + (end - start) / 2;

            // Make mid even
            if(mid % 2 == 1) {
                mid--;
            }

            if(nums[mid] == nums[mid + 1]) {
                // Pair is correctly aligned.
                // Single element must be on the right.
                start = mid + 2;
            }
            else {
                // Pair is broken.
                // Single element is at mid or to its left.
                end = mid;
            }
        }

        return nums[start];
    }
};