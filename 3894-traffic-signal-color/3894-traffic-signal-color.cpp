class Solution {
public:
    string trafficSignal(int timer) {
        if(timer==0) {
            string s = "Green";
            return s;
        }
        else if(timer==30) {
            string s = "Orange";
            return s;
        }
        else if(timer>30 and timer<=90) {
            string s = "Red";
            return s;
        }
        else {
            string s = "Invalid";
            return s;
        }
    }
};