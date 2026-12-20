class Solution {
public:
    // function to find max 
    int maxElement(vector<int>& arr){
        int maxi = 0;
        for(int i=0; i<arr.size();i++){
            maxi = max(arr[i],maxi);
        }
        return maxi;
    }
    // function to calculate the sum of elements in array
    int arrSum(vector<int>& arr){
        int sum =0;
        for(int i=0;i<arr.size();i++){
            sum+=arr[i];
        }
        return sum;
    }

    // function to find min days req
    int minDays(vector<int>& arr, int capacity){
        int days = 1;
        int load =0;
        for(int i=0;i<arr.size();i++){
            if(arr[i]+load>capacity){
                days++;
                load = arr[i];
            }
            else{
                load+=arr[i];
            }
        }
        return days;
    }

    //main function
    int shipWithinDays(vector<int>& weights, int days) {
        int low =maxElement(weights);
        int high = arrSum(weights);
        while(low<=high){
            int mid = low + (high-low)/2;
            if(minDays(weights,mid)<=days){
                high = mid-1;
            }
            else{
                low = mid+1;
            }
        }
        return low;
    }
};