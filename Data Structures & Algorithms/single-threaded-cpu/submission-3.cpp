class Solution {
public:
    vector<int> getOrder(vector<vector<int>>& tasks) {
        map<vector<int>,int> dict;
        priority_queue<vector<int>,vector<vector<int>>, greater<vector<int>>> pq;

        for(int i =0;i<tasks.size();i++){
            tasks[i].push_back(i);
        }
        vector<int> res;

        sort(tasks.begin(),tasks.end());
        int time = 0;
        int i = 0;
        int n = tasks.size();

        while(i<n || !pq.empty()){
            if (pq.empty() && time < tasks[i][0]) {
                time = tasks[i][0];
            }

            while (i < n && tasks[i][0] <= time) {
                pq.push({tasks[i][1], tasks[i][2]});
                i++;
            }

            int duration = pq.top()[0];
            int index = pq.top()[1];
            pq.pop();

            res.push_back(index);
            time += duration;
        }

        return res;

    }
};