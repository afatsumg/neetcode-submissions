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
struct Greater{
    bool operator()(const Interval& inv1, const Interval& inv2){
        return inv1.start<inv2.start;
    }
};
class Solution {
public:
    bool canAttendMeetings(vector<Interval>& intervals) {
        std::sort(intervals.begin(), intervals.end(), Greater());

        for(int i =1; i<intervals.size(); i++){
            if(intervals[i].start < intervals[i-1].end){
                return false;
            }
        }
        return true;
        
    }
};
