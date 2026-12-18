class Twitter {
public:
    unordered_map<int,vector<int>> followList;
    vector<pair<int,int>> posts;

    Twitter() {
        
    }
    
    void postTweet(int userId, int tweetId) {
        posts.push_back({userId,tweetId});
    }
    
    vector<int> getNewsFeed(int userId) {
        vector<int> feed;
        for(auto& pair : posts){
            if(pair.first == userId) {
                feed.push_back(pair.second);
                continue;
            }
            
            auto it = find(followList[userId].begin(),followList[userId].end(), pair.first);
            if(it!=followList[userId].end()){
                feed.push_back(pair.second);
            }
        }
        reverse(feed.begin(),feed.end());
        if(feed.size()>10){
            feed.resize(10);
        }
        return feed;
    }
    
    void follow(int followerId, int followeeId) {
        followList[followerId].push_back(followeeId);
    }
    
    void unfollow(int followerId, int followeeId) {
        erase(followList[followerId],followeeId);
    }
};
