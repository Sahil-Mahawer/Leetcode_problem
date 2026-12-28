class Solution {
public:
    int singleNumber(vector<int>& nums) {
        
        int ans = 0;

        for(int i=0; i<nums.size(); i++)
        {


            // here we use XOR 
            /*
                1 ^ 1 = 0  // same number ke saath xor kar rhe ho toh --> 0 aayga
                1 ^ 0 = 1  // agar 0 ke saath kar rhe ho toh --> same number hee aayga

                mtlb agr bits(0/1) different hai toh aayga .. example -> 1 ^ 0 == 1

                Example:- 
                2 ^ 2  = 0 (same number hai toh binary mai bhi same hee hoga toh XOR gives 0)
                
                4 ^ 0 = 4 (kyuki 0 ke saath XOR gives the same number)

            */

            ans = ans ^ nums[i];
            
        }

        return ans;
    }
};