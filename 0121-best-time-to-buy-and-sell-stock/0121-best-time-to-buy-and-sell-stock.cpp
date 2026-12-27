class Solution {
public:
    int maxProfit(vector<int>& prices) {
        
        int n = prices.size();
        int mini = INT_MAX;
        int maxi = 0;

        for(int i=0; i<n; i++)
        {

            mini = min(mini, prices[i]); // abhi tak ka minimum price kya hai
            maxi = max(maxi, prices[i] - mini); // abhi ke price se - abhi tak ka minimum 
        }

        return maxi;
    }
};