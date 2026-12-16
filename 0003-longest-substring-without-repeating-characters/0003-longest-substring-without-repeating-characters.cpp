class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        vector<bool>count(256,0);
        int first=0,second=0,len=0,n=s.size();
        while(second<n){
            while(count[s[second]]){
                count[s[first]]=0;
                first++;
            }count[s[second]]=1;
            // second++;
            len=max(len,(second-first+1));
            second++;
        }return len;
    }
};