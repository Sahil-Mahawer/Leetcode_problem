class Solution {
public:
    int missingNumber(vector<int>& nums) {
        
        int n = nums.size();

        sort(begin(nums), end(nums));

        // for(int i=0; i<n; i++)
        // {
        //     if(nums[i] == i){
        //         continue;
        //     }
        //     else{
        //         return i;
        //     }
        // }

        // return n;

        int start = 0, end = n-1;
        
        while(start <= end){

            int mid = start + (end-start)/2;

            if(nums[mid] == mid){
                start = mid+1; 
            }
            else{
                end = mid-1;
            }
        }

        return start;
    }
};