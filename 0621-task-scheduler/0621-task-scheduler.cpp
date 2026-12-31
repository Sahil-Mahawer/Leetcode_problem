class Solution {
public:
    int leastInterval(vector<char>& tasks, int n) {
        
        unordered_map<char,int> mp;
        int time = 0;

        for(int i=0; i<tasks.size(); i++)
        {
            mp[tasks[i]]++;
        }

        priority_queue<int> pq;

        for(auto it = mp.begin(); it!=mp.end(); it++)
        {
            pq.push(it->second);
        }


        while(!pq.empty()){

            // ik baar mai jyada se jyada n+1 task kar sakte hai 
            // jese maanlo mene 'A' task kara then frr muje 'n' time wait karna pdega
            // vaapis 'A' karne ke liya .. toh total mene n+1 task kare .. yha 1 indicate kar rha hai jo 'A' task mene phlekiya tha ... 

            vector<int> temp;
            for(int i=1; i<=n+1; i++)
            {
                if(!pq.empty()){
                int freq = pq.top();
                pq.pop();
                freq--;
                temp.push_back(freq);
                }
            }

            for(int j=0; j<temp.size(); j++)
            {
                if(temp[j] > 0){
                    pq.push(temp[j]);
                }
            }

            if(pq.empty()){
                time += temp.size();
            }
            else{
                time += n+1;
            }
        }
        return time;
    }
};