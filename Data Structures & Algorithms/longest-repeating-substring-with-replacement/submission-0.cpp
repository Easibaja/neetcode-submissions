class Solution {
public:
    int characterReplacement(string s, int k) {
        if (s.size() == 0) {
            return 0;
        }

        std::unordered_map<char, int> freq;
        int start = 0;
        int longest = 0;

        for (int end = 0; end < s.size(); ++end) {
            ++freq[s[end]];

            int highest = 0;
            for (auto count : freq) {
                highest = std::max(highest, count.second);
            }

            while (end - start + 1 - highest > k) {
                --freq[s[start]];
                ++start;

                highest = 0;
                for (auto count : freq) {
                    highest = std::max(highest, count.second);
                }
            }

            longest = std::max(longest, end - start + 1);
        }
        return longest;
    }
};
