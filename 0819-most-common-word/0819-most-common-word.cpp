class Solution {
public:
    string mostCommonWord(string paragraph, vector<string>& banned) {
        
        int n = paragraph.size();

        string word = "";

        unordered_map<string,int> mp;

        unordered_set<string> st;

        for(int i=0; i<banned.size(); i++)
        {

            st.insert(banned[i]);
        }

        for(int i=0; i<n; i++)
        {
            if(isalpha(paragraph[i])){  // check kar rhe ki alphabets hai ki nhi 
                word += tolower(paragraph[i]);  // case insensitive likha hua hai.. toh sbko lowercase mai convert kardiya ...  to make it easy 
            }

            // jese hee space, ya fir comma aaya mtlb alphabet nhi hai toh phla word khtm hua
            else{

                if(word != ""){  // word empty nhi hai toh check karemge ki ye word .. banned vaala word toh nhi hai 
                    

                    if(st.find(word) == st.end())

                    {
                        mp[word]++;
                    }
                }

                word = "";
            }
        }

        // last word ko process karne ke liya
        // pichla For loop toh end hojayga jb index cross karega toh .... last word reh jaayga process hone se uske liya algg se process krenge ham 
        if(word != ""){

            if(st.find(word) == st.end()){
                mp[word]++;
            }
            
            word = "";
        }

        string ans = "";
        int maxfreq = 0;

        for(auto it = mp.begin(); it != mp.end(); it++)
        {
            if(it-> second > maxfreq)
            {   
                maxfreq = it->second;
                ans = it->first;
            }
        }

        return ans;
    }
};