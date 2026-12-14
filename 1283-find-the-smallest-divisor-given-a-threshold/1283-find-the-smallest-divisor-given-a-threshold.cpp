class Solution {
public:
    int smallestDivisor(vector<int>& nums, int threshold) {
        int low = 1;
        int high = *max_element(nums.begin(), nums.end());
        int ans = high;

        while (low <= high) {
            int mid = low + (high - low) / 2;
            long long sum = 0;

            for (int num : nums) {
                sum += static_cast<long long>(ceil(static_cast<double>(num) / mid));
            }

            if (sum <= threshold) {
                ans = mid;         // valid divisor; try to find an even smaller one
                high = mid - 1;
            } else {
                low = mid + 1;     // sum too large; need a bigger divisor
            }
        }

        return ans;
    }
};