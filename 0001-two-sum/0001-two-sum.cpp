class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {

        vector<int> ans;

        int n = nums.size();

        for(int i=0; i<n; i++){
            int num1 = nums[i];
            int num2 = target - num1; 
            for(int j=i+1; j<n; j++){

                if(nums[j] == num2){
                    ans.push_back(i);
                    ans.push_back(j);
                    break;
                }
            }
        }

        return ans;
    }
};