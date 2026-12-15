class Solution {
public:
    int carFleet(int target, vector<int>& position, vector<int>& speed) {
        int fleets = 1;
        stack<pair<int,int>> st;
        vector<pair<int,int>> cars;

        for(int i =0;i<position.size();i++){
            cars.push_back({position[i],speed[i]});
        }

        sort(cars.begin(),cars.end(),greater<pair<int,int>>());
        // Cars sorted in descending order of position

        st.push({cars[0].first,cars[0].second});
        for(int i = 1;i<cars.size();i++){
            int topPos = st.top().first;
            int topSpeed = st.top().second;
            double topTime = double(target-topPos)/(double)topSpeed;

            int newPos = cars[i].first;
            int newSpeed = cars[i].second;
            double newTime = double(target-newPos)/(double)newSpeed; 

            if(newTime <= topTime){
                continue;
            }
            else{
                st.push({newPos,newSpeed}); 
                fleets++;
                continue;
            }
        }


        return fleets;
    }
};
