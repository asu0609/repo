class Solution {
public:
    long long appealSum(string s) {
        vector<int>last(26,-1);
        long long result=0;
        int n=s.size();
        for(int i=0;i<n;i++){
            int l=s[i]-'a';
            result+=(1LL)*(i-last[l])*(n-i);
            last[l]=i;
        }return result;
    }
};