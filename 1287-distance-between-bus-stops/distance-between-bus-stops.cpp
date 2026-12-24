class Solution {
public:
    int distanceBetweenBusStops(vector<int>& distance, int start, int destination) {
        int full_circle=0;
        int half1=0;
        int start_idx=start;
        for(int i=0;i<distance.size();i++){
            full_circle+=distance[i];
        }
        for(int i=min(start,destination);i<max(destination,start);i++){
            half1+=distance[i];
        }
        return ((full_circle-half1)<half1)? full_circle-half1:half1;
    }
};