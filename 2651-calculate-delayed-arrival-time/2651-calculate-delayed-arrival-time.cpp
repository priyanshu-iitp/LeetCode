class Solution {
public:
    int findDelayedArrivalTime(int arrivalTime, int delayedTime) {

        int a=arrivalTime;
        int d=delayedTime;
        return (a+d)%24;
        
    }
};