class Solution {
public:
    string defangIPaddr(string address) {
        int start=0;
        int n=address.size();
        string ans;
        while(start<n){
            if(address[start]=='.'){
                ans+="[.]";
                
            }
            else{
                ans+=address[start];
                
            }start++;
        }return ans;
    }
};