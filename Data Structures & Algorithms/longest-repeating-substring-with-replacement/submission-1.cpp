class Solution {
public:
    int characterReplacement(string s, int k) {
        if (s.size() == 0) {
            return 0; // Empty string: there is no window
        }

        std::unordered_map<char, int> freq; // Count of each letter inside the window
        int start = 0;                      // Left edge of the window (inclusive)
        int longest = 0;                    // Best valid window length so far

        for (int end = 0; end < s.size(); ++end) { // end: right edge (inclusive)
            ++freq[s[end]]; // The new character enters the window

            // Count of the most frequent letter: the one we keep
            int highest = 0;
            for (auto count : freq) {
                highest = std::max(highest, count.second);
            }

            // window length - highest = replacements needed
            while (end - start + 1 - highest > k) {
                --freq[s[start]]; // The leftmost character leaves the window
                ++start;          // Shrink from the left

                // Recompute, since the removed letter may have been the most frequent
                highest = 0;
                for (auto count : freq) {
                    highest = std::max(highest, count.second);
                }
            }

            // The window is valid here
            longest = std::max(longest, end - start + 1);
        }
        return longest;
    }
};