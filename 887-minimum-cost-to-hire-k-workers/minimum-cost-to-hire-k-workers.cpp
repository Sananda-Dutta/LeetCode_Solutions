class Solution {
public:
    double mincostToHireWorkers(vector<int>& quality, vector<int>& wage, int k) {
        vector<pair<double,int>> worker;
        for(int i = 0; i < quality.size(); i++) {
            double ratio = (double)wage[i] / quality[i];

            worker.push_back({ratio, quality[i]});
        }
        sort(worker.begin(), worker.end());
        priority_queue<int> pq;
        double sum = 0;
        double ans = DBL_MAX;
        for(auto &item : worker) {
            double ratio = item.first;
            int q = item.second;
            pq.push(q);
            sum += q;
            if(pq.size() > k) {
                sum -= pq.top();
                pq.pop();
            }
            if(pq.size() == k) {
                ans = min(ans, sum * ratio);
            }
        }
        return ans;
    }
};