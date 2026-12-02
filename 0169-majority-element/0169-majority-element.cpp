class Solution {
public:
    int majorityElement(vector<int>& arr) {
        int n=arr.size(),count=0,candidate;
        for(int i=0;i<n;i++){
            if(count==0){
                count=1;
                candidate=arr[i];
            }else{
                if(candidate==arr[i]){
                    count++;
                }
                else{
                    count--;
                }
            }
        }
        for(int i=0;i<n;i++){
            if(arr[i]==candidate){
                count++;
            }
        }
        
        for(int i=0;i<n;i++){
            if(count>n/2)
            {
                return candidate;
            }
        }return -1;
    }
};