class Solution {
public:
    void moveZeroes(vector<int>& nums) {
        
        // vector<int> new_arr;

        // int n = nums.size();

        // for(int i=0; i<n; i++)
        // {

        //     if(nums[i] !=0){
        //         new_arr.push_back(nums[i]);
        //     }
        // }

        // int k = new_arr.size();

        // int diff = n-k;

        // while(diff){

        //     new_arr.push_back(0);
        //     diff--;
        // }

        // for(int i=0; i<n; i++){

        //     nums[i] = new_arr[i];
        // }


        int j = 0;
        int n = nums.size();

        for(int i=0; i<n; i++)
        {

            if(nums[i] != 0)
            {
                swap(nums[i], nums[j]);
                j++;
            }
        }

    }
};