class Solution {
public:
    vector<vector<int>> merge(vector<vector<int>>& intervals) {
        
        vector<vector<int>> arr;

        sort(begin(intervals), end(intervals));

        for(int i=0; i<intervals.size(); i++)
        {

            if(arr.empty()){
                arr.push_back(intervals[i]);
            }

            else{

                if(intervals[i][0] <= arr.back()[1]){
                   
                   arr.back()[1] = max(arr.back()[1], intervals[i][1]);
                }

                else{
                    arr.push_back(intervals[i]); // new interval added ... if not overlapped 
                }
            }
        }

        return arr;
    }
};