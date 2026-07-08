// #57. Insert Interval
// You are given an array of non-overlapping intervals intervals where intervals[i] = [starti, endi] represent the start and the end of the ith interval and intervals is sorted in ascending order by starti.
// You are also given an interval newInterval = [start, end] that represents the start and end of another interval.

// Insert newInterval into intervals such that intervals is still sorted in ascending order by starti and intervals still does not have any overlapping intervals (merge overlapping intervals if necessary).

// Return intervals after the insertion.

// Note that you don't need to modify intervals in-place. You can make a new array and return it.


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



class Solution {
public:
    vector<vector<int>> insert(vector<vector<int>>& intervals, vector<int>& newInterval) {
        
        int startingMergeInterval = newInterval[0];
        int endingMergeInterval = newInterval[1];
        vector<vector<int>> ans;
        int i = 0, n = intervals.size();
        while(i < n and intervals[i][1] < startingMergeInterval){
            ans.push_back(intervals[i]);
            i++;
        }
        while(i < n and intervals[i][1] >= startingMergeInterval and intervals[i][0] <= endingMergeInterval){
            startingMergeInterval = min(startingMergeInterval, intervals[i][0]);
            endingMergeInterval = max(endingMergeInterval, intervals[i][1]);
            i++;
        }
        ans.push_back({startingMergeInterval, endingMergeInterval});
        while(i < n){
            ans.push_back(intervals[i]);
            i++;
        }
        return ans;

    }
};



class Solution {
public:
    vector<vector<int>> insert(vector<vector<int>>& intervals, vector<int>& newInterval) {
        
        int startingMergeInterval = newInterval[0];
        int endingMergeInterval = newInterval[1];
        vector<vector<int>> ans;
        int i = 0, n = intervals.size();
        while(i < n and intervals[i][1] < startingMergeInterval){
            ans.push_back(intervals[i]);
            i++;
        }
        while(i < n and intervals[i][0] <= endingMergeInterval){
            startingMergeInterval = min(startingMergeInterval, intervals[i][0]);
            endingMergeInterval = max(endingMergeInterval, intervals[i][1]);
            i++;
        }
        ans.push_back({startingMergeInterval, endingMergeInterval});
        while(i < n){
            ans.push_back(intervals[i]);
            i++;
        }
        return ans;

    }
};
