class Solution {
public:
    vector<int> asteroidCollision(vector<int>& asteroids) {
        stack<int> st;

        for (int asteroid : asteroids) {
            bool survives = true;

            while (!st.empty() && st.top() > 0 && asteroid < 0) {
                if (st.top() < -asteroid) {
                    st.pop();
                    continue;  // The incoming asteroid can collide again.
                }

                if (st.top() == -asteroid) {
                    st.pop();  // Both are destroyed.
                }

                survives = false;  // The incoming asteroid loses or ties.
                break;
            }

            if (survives) {
                st.push(asteroid);
            }
        }

        vector<int> res(st.size());
        for (size_t i = res.size(); i > 0; --i) {
            res[i - 1] = st.top();
            st.pop();
        }

        return res;
    }
};