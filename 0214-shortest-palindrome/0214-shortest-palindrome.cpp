class Solution {
public:
    void vectorLPs(vector<int>& lps, const string& s) {
        int n = s.size();
        int first = 0, second = 1;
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

    string shortestPalindrome(string s) {
        if (s.empty()) return s;

        string rev = s;
        reverse(rev.begin(), rev.end());

        string temp = s + "#" + rev;
        vector<int> lps(temp.size(), 0);
        vectorLPs(lps, temp);

        int palLen = lps.back();
        string suffix = s.substr(palLen);
        reverse(suffix.begin(), suffix.end());

        return suffix + s;
    }
};