class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        if (s.size() == 0) {
            return 0;
        }
        std::unordered_set<char> uniques;
        int current = 1;
        int longest = 1;
        int index = 1;
        int start = 0;
        uniques.insert(s[0]);

        while (index < s.size()) {
            if (!uniques.contains(s[index])) {
                ++current;
                uniques.insert(s[index++]);
            } else {
                // move window until match
                while (s[start] != s[index]) {
                    uniques.erase(s[start++]);
                    --current;
                }
                ++start;
                ++index;
            }
            longest = std::max (longest, current);
        }

        return longest;
    }
};
