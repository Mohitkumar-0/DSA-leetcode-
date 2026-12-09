class Solution {
public:
    bool isReachableAtTime(int sx, int sy, int fx, int fy, int t) {
        int x = abs(fx-sx);
        int y = abs(fy-sy);
        int req=max(x,y);
        if(req == 0 && t==1){
            return false;
        }
        return req<=t;
    }
};