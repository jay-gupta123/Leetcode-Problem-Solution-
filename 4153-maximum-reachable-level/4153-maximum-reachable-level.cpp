class Solution {
public:
    int maxLevel(int x, int fastRate, int slowRate, int t) {
        while( x < 100){
            int rt;
            if(x < 70) rt = fastRate;
            else rt = slowRate;
            if(t < rt) break;
            t -= rt;
            x+=1;
        }
        return x;
    }
};