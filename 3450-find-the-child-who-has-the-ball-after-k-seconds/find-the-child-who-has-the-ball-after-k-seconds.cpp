class Solution {
public:
    int numberOfChild(int n, int k) {
        int i =0;
        int dir = 1;
        while(k--){
            if(i==0) dir = 1;
            if(i==n-1) dir = -1;
            i+=dir;
        }
        return i;
    }
};