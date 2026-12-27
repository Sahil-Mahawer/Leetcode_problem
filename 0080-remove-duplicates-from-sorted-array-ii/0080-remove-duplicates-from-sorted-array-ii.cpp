class Solution {
public:
    int removeDuplicates(vector<int>& nums) {
        
        // Not Optimal 
        // unordered_map<int,int> mp;

        // int j = 0;

        // for(int i=0; i<nums.size(); i++)
        // {

        //     mp[nums[i]]++;

        //     if(mp[nums[i]] <=2){
        //         nums[j] = nums[i];
        //         j++;
        //     }
        // }

        // return j;

        int n = nums.size();

        int j = 0;

        for(int i=0; i<n; i++)
        {

            if(j<2 || nums[i] != nums[j-2])
            {
                nums[j] = nums[i];
                j++;
            }
        }

        return j;
    }
};