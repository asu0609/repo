class Solution {
public:
    int minDays(vector<int>& bloomDay, int m, int k) {
        int n = static_cast<int>(bloomDay.size());
        if (1LL * m * k > n) {
            return -1;
        }

        int low = INT_MAX;
        int high = INT_MIN;
        for (int day : bloomDay) {
            low = min(low, day);
            high = max(high, day);
        }

        while (low <= high) {
            int mid = low + (high - low) / 2;

        
            int count = 0;
            int noofBouq = 0;
            for (int day : bloomDay) {
                if (day <= mid) {
                    count++;
                } else {
                    noofBouq += count / k;
                    count = 0;
                }
            }
            noofBouq += count / k;

            if (noofBouq >= m) {
                high = mid - 1;
            } else {
                low = mid + 1;
            }
        }

        return low;
    }
};