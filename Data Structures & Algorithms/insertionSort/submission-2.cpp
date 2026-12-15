// Definition for a Pair
// class Pair {
// public:
//     int key;
//     string value;
//
//     Pair(int key, string value) : key(key), value(value) {}
// };

#include <algorithm>

class Solution {
public:
    vector<vector<Pair>> insertionSort(vector<Pair>& pairs) {
        vector<vector<Pair>> result;
        if (pairs.empty()) {
            return result;
        }
        result.push_back(pairs);
        auto i = 1;
        while (i < pairs.size()) {
            auto j = i;
            while (j > 0 && pairs[j - 1].key > pairs[j].key) {
                std::swap(pairs[j - 1], pairs[j]);
                j = j - 1;
            }
            i = i + 1;
            result.push_back(pairs);
        }
        return result;
    }
};
