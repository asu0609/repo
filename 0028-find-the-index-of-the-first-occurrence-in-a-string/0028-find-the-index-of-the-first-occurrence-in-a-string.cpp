class Solution {
public:
    void vectorLPs(vector<int>& lps, const string& s) {
        int first = 0, second = 1;
        int n = s.size();
        while (second < n) {
            if (s[second] == s[first]) {
                first++;
                lps[second] = first;
                second++;
            } else {
                if (first == 0) {
                    lps[second] = 0;
                    second++;
                } else {
                    first = lps[first - 1];
                }
            }
        }
    }

    int strStr(string haystack, string needle) {
        int m = haystack.size(), n = needle.size();
        if (n == 0) return 0;

        vector<int> lps(n, 0);
        vectorLPs(lps, needle);

        int first = 0, second = 0;
        while (first < m && second < n) {
            if (haystack[first] == needle[second]) {
                first++;
                second++;
            } else {
                if (second == 0) {
                    first++;
                } else {
                    second = lps[second - 1];
                }
            }

            if (second == n) {
                return first - second;
            }
        }

        return -1;
    }
};