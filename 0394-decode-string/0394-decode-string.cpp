class Solution {
public:
    string decodeString(string s) {
        
        stack<string> string_stack;
        
        stack<int> repitition_count_stack;

        string current = "";

        int number = 0;

        for(int i=0; i<s.size(); i++)
        {
            // Case 1:- digit hai toh usee number mai store karle 
            if(isdigit(s[i])){
                number = number * 10 + (s[i] - '0');
            }

            // Case 2:- maanlo Opening bracket hai .. toh abb new string ban sakti hai toh previous string and repetition count ko respective stack mai store karlo 
            else if (s[i] == '['){

                string_stack.push(current);
                repitition_count_stack.push(number);

                // then vaapis se reset karde to store new string details
                current = "";
                number = 0;
            }
            
            // Case 3:- agr Closing Bracket hai toh ... mtlb current string create karo 
            else if(s[i] == ']'){

                int count = repitition_count_stack.top();
                repitition_count_stack.pop();

                string previous = string_stack.top();
                string_stack.pop();

                string temp = current;

                for(int j=1; j<count; j++)
                {
                    current += temp;
                }

                // append this current with prev 
                current = previous + current;
            }

            //Case 4:- Alphabet hoga 
            else{
                current += s[i];
            }
        }

        return current;
    }
};