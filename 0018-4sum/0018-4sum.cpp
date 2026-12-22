class Solution {
public:
    vector<vector<int>> fourSum(vector<int>& nums, int target) {
    
    sort(nums.begin(), nums.end());
    

     vector<vector<int>> result;

     int n = nums.size();


     for(int i=0; i<n-3; i++){

        if(i>0 && nums[i] == nums[i-1]){
            continue;
        }
        
        int  first_num = nums[i];
        long long  find1 = (long long )target - nums[i]; 

        for(int j=i+1; j<n-2; j++){

            if(j>i+1 && nums[j] == nums[j-1]){
                continue;
            }
            int second_num = nums[j];
            long long find2 = (long long)find1 - nums[j];

            int start = j+1;
            int end = n-1;

            while(start < end){
                long long sum = (long long )nums[start] + (long long )nums[end];
                if(sum == find2)
                {
                    result.push_back({nums[i], nums[j], nums[start], nums[end]});

                    while(start < end && nums[start] == nums[start+1]){
                        start++;
                    }

                    while(start < end && nums[end] == nums[end-1]){
                        end--;
                    }

                    start++;
                    end--;
                }

                else if (sum > find2 ){
                    end--;
                }
                else{
                    start++;
                }
            }
        }
     }
     
       return result;
    }
};