class Solution {
public:
    string trafficSignal(int timer) {//TC=O(1), SC=O(1)
        if(timer==0) return "Green";
        else if(timer==30) return "Orange";
        else if(timer>30 && timer<=90) return "Red";
        return "Invalid";
    }
};
