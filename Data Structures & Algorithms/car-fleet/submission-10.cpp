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
            //cout <<"Top: (" << topPos<<" , " <<topSpeed<<")\n"; 
            //cout << "Top Time: "<<topTime<<"\n";

            int newPos = cars[i].first;
            int newSpeed = cars[i].second;
            double newTime = double(target-newPos)/(double)newSpeed; // Round up
            //cout <<"New: (" << newPos<<" , " <<newSpeed<<")\n";
            //cout <<"New Time: " <<newTime<<"\n";
            

            
            // Add to stack only if new Fleet 
            if(newSpeed == topSpeed){
                //cout << "Equal Speed, New Fleet" <<"\n";
                st.push({newPos,newSpeed}); 
                fleets++;
                continue;
            }
            if(topSpeed > newSpeed){
                //cout << "Car ahead is faster, New Fleet" <<"\n";
                st.push({newPos,newSpeed}); 
                fleets++;
                continue;
            }

            if(newTime <= topTime){
                //cout <<"Cars meet, added to fleet" <<"\n";
                continue;
            }
            else{
                //cout <<"Cars dont meet before target, New Fleet" <<"\n";
                st.push({newPos,newSpeed}); 
                fleets++;
                continue;
            }
        }


        return fleets;
    }
};
