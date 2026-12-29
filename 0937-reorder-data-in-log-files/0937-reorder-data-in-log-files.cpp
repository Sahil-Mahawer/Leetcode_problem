class Solution {
public:

    static bool compare(string log1, string log2)
    {
        string content1 = log1.substr(log1.find(' ') + 1);
        string content2 = log2.substr(log2.find(' ') + 1);

        if(content1 != content2)
        {
            return content1 < content2;
        }

        return log1 < log2;
    }


    vector<string> reorderLogFiles(vector<string>& logs) {
        
        vector<string> Letter_log;
        vector<string> Digit_log;

        for(int i=0; i<logs.size(); i++)
        {
            int index = logs[i].find(' ');

            if(isdigit(logs[i][index+1])){
                Digit_log.push_back(logs[i]);
            }
            else{
                Letter_log.push_back(logs[i]);
            }
        }

        sort(Letter_log.begin(), Letter_log.end(), compare
        
            // [this] (string a, string b)
            // {
            //     return compare(a,b);
            // }
        );


        for(int i=0; i<Digit_log.size(); i++){

            Letter_log.push_back(Digit_log[i]);
        }

        return Letter_log;
    }
};