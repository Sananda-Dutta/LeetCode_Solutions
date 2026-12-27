class Solution {
public:
    int maxLevel(int x, int fastRate, int slowRate, int t) {
        if(x<70){
            while(x<70 && t>=fastRate){
                t-=fastRate;
                x++;
            }
        }
        if(x>=70){
            while(t>=slowRate){
                t-=slowRate;
                x++;
            }
        }
        return (x<100)?x:100;
    }
};