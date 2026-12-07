class Solution {
public:
    vector<int> findPeakGrid(vector<vector<int>>& mat) {
        int m = mat.size();
        int n = mat[0].size();

        int start = 0, end = n - 1;

        while (start <= end) {
            int mid = start + (end - start) / 2;
            int row = 0;

            for (int i = 0; i < m; i++) {
                if (mat[i][mid] > mat[row][mid]) {
                    row = i;
                }
            }
            int left = -1;

            if (mid > 0) {
                left = mat[row][mid - 1];
            }

            int right = -1;

            if (mid < n - 1) {
                right = mat[row][mid + 1];
            }
            if (mat[row][mid] > left &&
                mat[row][mid] > right) {
                return {row, mid};
            }
            if (left > mat[row][mid]) {
                end = mid - 1;
            }
            else {
                start = mid + 1;
            }
        }

        return {-1, -1};
    }
};