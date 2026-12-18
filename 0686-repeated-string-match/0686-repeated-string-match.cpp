class Solution {
public:
    void lpsvec(vector<int>& lps, string s) {
        int first = 0, second = 1, n = s.size();
        while (second < n) {
            if (s[first] == s[second]) {
                lps[second] = first + 1;
                second++;
                first++;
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
    int KMPALGO(string a, string b) {
        vector<int> lps(b.size(), 0);
        lpsvec(lps, b);
        int m = a.size(), n = b.size();
        int first = 0, second = 0;
        while (second < n && first < m) {
            if (a[first] == b[second]) {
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
                return 1;
            }
            
        }return 0;
    }
    int repeatedStringMatch(string a, string b) {
        int m = a.size(), n = b.size();
        string temp = a;
        int repeat = 1;
        while (temp.size() < n) {
            temp += a;
            repeat++;
        }
        if (KMPALGO(temp, b) == 1) {
            return repeat;
        }
        if (KMPALGO(temp + a, b) == 1) {
            return repeat + 1;
        }
        return -1;
    };
};