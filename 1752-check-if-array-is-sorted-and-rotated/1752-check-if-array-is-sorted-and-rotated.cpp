class Solution {
public:
    bool check(vector<int>& nums) {
        
        // [3,4,5,1,2]
        // in rotated sorted array Every next element is greater than or equal to the previous element. Thi rule we can break Atmost 1 time 
        // here 
        /* 
            count = 0; 

            3 < 4
            4 < 5
            5 < 1  x Rule Break  --> count++
            1 < 2
            2 < 3 --> for rotated array check last element with first ..  arr[index] <= arr[(index+1) % n] 

            if count <=1 return true else false
            
        */

        int n = nums.size();
        int count= 0;


        for(int i=0; i<n; i++)
        {

            if(nums[i] > nums[(i+1)%n]){  // check how many times the rule break 
                count++;
            }
        }

        return count<=1; 
    }
};