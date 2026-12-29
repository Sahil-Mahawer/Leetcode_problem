class Solution {
public:
    string validIPAddress(string queryIP) {
        
        // Check for IPv4
        if(queryIP.find('.') != string::npos)  // means '.' mill gyi tuje 
        {

            string word = "";
            vector<string> parts;

            // saare IP ke parts ko seperate karlia ... For example:- parts = {172, 1, 104, 234};
            for(int i=0; i<queryIP.size(); i++)
            {

                if(queryIP[i] == '.'){
                    parts.push_back(word);
                    word = "";
                }
                else{
                word += queryIP[i];
                }
            }

            // last word ke liya .. kyuki vo toh array out of bound ki vjah se loop break gya hoga 
            parts.push_back(word);


            if(parts.size() != 4){
                return "Neither";
            }

            for(int i=0; i<parts.size(); i++)
            {
                string s = parts[i];

                if(s.size() == 0 || s.size() > 3){  // length verifiy kari hai yha ik IP ke part ki .. for example s = "172".. here length 0 nhi hai or length 3 se jyada bhi nhi hai 
                    return "Neither";
                }

                if(s.size() > 1 && s[0] == '0'){
                    return "Neither";
                }

                int num = 0;

                for(int j=0; j<s.size(); j++)
                {
                    if(!isdigit(s[j])){
                        return "Neither";
                    }
                    num = num*10 + (s[j] - '0');
                }

                if(num > 255){
                    return "Neither";
                }
            }

             return "IPv4";
        }


        //Check for IPv6
        else if(queryIP.find(':') != string::npos)
        {

            string word = "";
            vector<string> parts;

            for(int i=0; i<queryIP.size(); i++)
            {

                if(queryIP[i] == ':'){
                    parts.push_back(word);
                    word = "";
                }
                else{
                word += queryIP[i];
                }
            }

            // Process last word ..
            parts.push_back(word);

            if(parts.size() != 8){
                return "Neither";
            }

            for(int i=0; i<parts.size(); i++)
            {
                string s = parts[i];

                if(s.size() == 0 || s.size() > 4){
                    return "Neither";
                }

                for(int j=0; j<s.size(); j++)
                {
                    char ch = s[j];

                    if(!(isdigit(ch)) && !(ch >='a' && ch <= 'f') && !(ch >= 'A' && ch <= 'F'))
                    {
                        return "Neither";
                    }
                }
            }

            return "IPv6";
        }

        return "Neither";
    }
};