class Solution {
public:
    bool checkSubarraySum(vector<int>& nums, int k) {
        
        int n = nums.size();

        int PrefixSum = 0;

        unordered_map<int,int> mp; // remainder, index

        mp[0] = -1;

        
        for(int i=0; i<n; i++)
        {
            PrefixSum += nums[i];

            int remainder = PrefixSum % k;

            if(remainder < 0){
                remainder = remainder + k;
            } 

            if(mp.count(remainder))
            {

                if(i - mp[remainder] > 1){
                    return true;
                }
            }
            else{
                mp[remainder] = i;
            }
        }

        return false;
    }
};