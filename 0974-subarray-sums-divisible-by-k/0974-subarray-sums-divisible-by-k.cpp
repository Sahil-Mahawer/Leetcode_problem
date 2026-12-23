class Solution {
public:
    int subarraysDivByK(vector<int>& nums, int k) {
        
        unordered_map<int, int> mp; // remainder and count 

        mp[0] = 1; // agr vha tkk remainder 0 aaya means divisble hai 

        int total = 0;

        int PrefixSum = 0;

        for(int i=0; i<nums.size(); i++)
        {

            PrefixSum += nums[i];
            int remainder = PrefixSum % k;

            if(remainder < 0){

                remainder = remainder + k;
            }

            if(mp.count(remainder)){
                total += mp[remainder];
            }

            mp[remainder]++;
        }

        return total;
    }
};