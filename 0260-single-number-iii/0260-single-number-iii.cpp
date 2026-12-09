class Solution {
public:
    vector<int> singleNumber(vector<int>& nums) {
        int b1=0,b2=0,n=nums.size();
        unsigned int xor1=0,ans;
        for(int i=0;i<n;i++){
            xor1^=(unsigned int)nums[i];
        }
        ans=xor1^(xor1&(xor1-1u));
        for(int i=0;i<n;i++){
            if(((unsigned int)nums[i]&ans)!=0){
                b1^=nums[i];
            }else{
                b2^=nums[i];
            }
        }
        return {b1,b2};
    }
};