/**
 * Definition of Interval:
 * class Interval {
 * public:
 *     int start, end;
 *     Interval(int start, int end) {
 *         this->start = start;
 *         this->end = end;
 *     }
 * }
 */

class Solution {
public:
    int minMeetingRooms(vector<Interval>& intervals) {
        int maxRequired = 0, currentRequired = 0;
        sort(intervals.begin(), intervals.end(), [](Interval a, Interval b) {
            return a.start < b.start;
        });
        priority_queue<int, vector<int>, greater<int>> endTimes;
        for(int i = 0; i < intervals.size(); i++) {
            currentRequired++;
            if(!endTimes.empty()) {
                if(endTimes.top() <= intervals[i].start) {
                    endTimes.pop();
                    currentRequired--;
                }
            }
            maxRequired = max(currentRequired, currentRequired);
            endTimes.push(intervals[i].end);
        }
        return maxRequired;
    }
};
