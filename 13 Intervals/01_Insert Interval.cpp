class Solution {
public:
    vector<vector<int>> insert(vector<vector<int>>& intervals, vector<int>& newInterval) {
        int flag = 1;
        int startingMergeInterval = newInterval[0];
        int endingMergeInterval = newInterval[1];
        vector<vector<int>> ans;
        for(auto x: intervals){
            int first = x[0];
            int second = x[1];

            if(second < startingMergeInterval){
                ans.push_back({first, second});
            }else if(second >= startingMergeInterval and first <= endingMergeInterval){
                startingMergeInterval = min(first, startingMergeInterval);
                endingMergeInterval = max(second, endingMergeInterval);
            }else{
                if(flag){
                    ans.push_back({startingMergeInterval, endingMergeInterval});
                    flag = 0;
                }
                ans.push_back({first, second});
            }
        }
        if (flag == 1){
            ans.push_back({startingMergeInterval, endingMergeInterval});
        }
        return ans;
    }
};
