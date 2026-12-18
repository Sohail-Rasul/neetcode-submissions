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
        auto& followees = followList[userId];

        for (int i = (posts.size()) - 1; i >= 0 && feed.size() < 10; i--) {
            auto& post = posts[i];

            if (post.first == userId ||
                find(followees.begin(), followees.end(), post.first) != followees.end()) {
                // userId must match and mus follow
                feed.push_back(post.second);
            }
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
