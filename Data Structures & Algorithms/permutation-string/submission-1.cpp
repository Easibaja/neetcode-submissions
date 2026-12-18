class Solution {
public:
    bool checkInclusion(string s1, string s2) {
        if (s1.size() > s2.size()) {
            return false;
        }

        std::array<int, 26> original{};
        std::array<int, 26> window{};

        for (auto c : s1) {
            ++original[c - 'a'];
        }

        int l = 0;
        int r = s1.size() - 1;

        for (int i = 0; i < s1.size(); ++i) {
            ++window[s2[i] - 'a'];
        }

        do {
            // Try to make it not compare the entire array every cycle in the next version!
            if (window == original) {
                return true;
            } else {
                --window[s2[l++] - 'a'];
                ++window[s2[++r] - 'a'];
            }
        } while(r < s2.size());

        return false;
    }
};

