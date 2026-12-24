class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
            
            int longest = 0;

            unordered_set<int> st(begin(nums), end(nums));


            for(auto it = st.begin(); it!= st.end(); it++)
            {

                int num = *it;

                if(st.find(num-1) == st.end()) // starting point of the sequence ... iska previous element exist nhi karta 
                {

                    int count = 1;
                    int curr = num;

                    while(st.find(curr+1) != st.end()){
                        count++;
                        curr++;
                    }
                

                longest = max(longest, count);

                }
            }


            return longest;
    }

};