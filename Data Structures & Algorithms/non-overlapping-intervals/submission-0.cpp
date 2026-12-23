class Solution {
public:
    int eraseOverlapIntervals(vector<vector<int>>& intervals) {
        sort(intervals.begin(), intervals.end());
        int res = 0;
        int prevEnd = intervals[0][1];

        for (int i = 1; i < intervals.size(); i++) {
            // overlapping
            if (intervals[i][0] < prevEnd) {    
                res++;
                prevEnd = min(intervals[i][1], prevEnd);
            } else {
                // non overlapping 
                prevEnd = intervals[i][1];
            }
        }
        
        return res;
    }
};
