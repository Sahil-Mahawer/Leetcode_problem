class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        
        int i = 0;
        int j = 0;

        int n = s.size();

        // unordered_map<char, int> mp;

        unordered_set<char> st;
        int max_length = 0;

        // while(j < n){

        //     mp[s[j]]++;

        //     while(mp[s[j]] > 1)
        //     {
        //         mp[s[i]]--;

        //         if(mp[s[i]] == 0){
        //             mp.erase(s[i]);
        //         }

        //         i++;
        //     }

        //     max_length = max(max_length, j-i+1);

        //     j++;
        // }

        // return max_length;

        while(j < n)
        {

            while(st.find(s[j]) != st.end())
            {

                st.erase(s[i]);
                i++;
            }


            st.insert(s[j]);
            max_length = max(max_length, j-i+1);

            j++;
        }

        return max_length;
    }
};