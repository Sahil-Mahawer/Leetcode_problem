class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        
       vector<int> result;

       priority_queue<pair<int,int>> st;  // maxheap :- frequency, value

       unordered_map<int,int> mp;

       for(int i=0; i<nums.size(); i++)
       {
            mp[nums[i]]++;
       }

       for(auto it = mp.begin(); it!=mp.end(); it++)
       {
        st.push({it->second,it->first}); // frequency ke basis par insert kar rhe hai 
       }

       while(k){
        auto [freq, value] = st.top();

        result.push_back(value);
        st.pop(); 

        k--;
       }

        return result;
    }
};