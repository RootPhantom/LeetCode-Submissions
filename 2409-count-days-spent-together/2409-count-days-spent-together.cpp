class Solution {
public:
    int countDaysTogether(string arriveAlice, string leaveAlice, string arriveBob, string leaveBob) {
        int daysInMonth[12] = {31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};
        auto getDays = [&](string data){
            int month = stoi(data.substr(0, 2));
            int days = stoi(data.substr(3, 2));
            for(int i = 0; i < month - 1; i++){
                days += daysInMonth[i];
            }
            return days;
        };
        int start = max(getDays(arriveAlice), getDays(arriveBob));//last come
        int end = min(getDays(leaveAlice), getDays(leaveBob));//first leave
        if(start > end){
            return 0;
        }
        return end - start + 1;
    }
};