class Solution {
public:
    vector<int> dailyTemperatures(vector<int>& temperatures) {
        std::stack<int> indexes;
        std::vector<int> results(temperatures.size());

        for (int i = 0; i < temperatures.size(); ++i) {
            // clear stack until not <=
            while (!indexes.empty() && temperatures[indexes.top()] < temperatures[i]) {
                results[indexes.top()] = i - indexes.top();
                indexes.pop();
            }
            indexes.push(i);
        }
        return results;
    }
};
