class Solution {
public:
    int carFleet(int target, vector<int>& position, vector<int>& speed) {
        vector<int> order(position.size());
        iota(order.begin(), order.end(), 0);
        sort(order.begin(), order.end(), [&](int a, int b) {
            return position[a] < position[b];
        });

        auto time = [&](int i) {
            return static_cast<double>(target - position[i]) / speed[i];
        };

        std::stack<int> st;
        for (int i : order) {
            while (!st.empty() && time(st.top()) <= time(i)) {
                st.pop();
            }
            st.push(i);
        }
        return st.size();
    }
};