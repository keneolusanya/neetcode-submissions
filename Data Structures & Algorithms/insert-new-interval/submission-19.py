class Solution:
    def insert(self, intervals: List[List[int]], newInterval: List[int]) -> List[List[int]]:
        # intervals = list(set(intervals))
        temp = index = len(intervals)
        for i in range(len(intervals) - 1, -1, -1):
            if newInterval[0] > intervals[i][0]:
                intervals.insert(i + 1, newInterval)
                index = i + 1
                break

        if len(intervals) == temp:
            intervals.insert(0, newInterval)

        res = [intervals[0]]
        for start, end in intervals[1:]:
            if start <= res[-1][1]:
                i = res.pop()
                res.append([min(start, i[0]), max(end, i[1])])
            else:
                res.append([start, end])

        return res

        