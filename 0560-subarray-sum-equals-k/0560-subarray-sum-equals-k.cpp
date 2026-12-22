class Solution {
public:
    int subarraySum(vector<int>& nums, int k) {
        
        
        int total = 0;
        unordered_map<int,int> mp;

        int PrefixSum = 0;
        int n = nums.size();

        mp[0] = 1;

        for(int i=0; i<n; i++)
        {
            PrefixSum += nums[i];

            int rem = PrefixSum - k;

            if(mp.find(rem) != mp.end())
            {
                total += mp[rem];
                mp[PrefixSum]++;
            }

            else{
                mp[PrefixSum]++;
            }
        }

        return total;
    }
};