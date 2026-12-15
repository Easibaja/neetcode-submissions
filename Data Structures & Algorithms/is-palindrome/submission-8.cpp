#include <iostream>
class Solution {
public:
    bool isPalindrome(string s) {
        int l = 0;
        int r = s.size() - 1;

        while (l < r) {
            while (!std::isalnum((unsigned char)s[l]) && l < s.size()) {
                // l is not a letter or digit
                std::cout << s[l] << " l is not alphanum" << std::endl;
                ++l;
            }
            while (!std::isalnum((unsigned char)s[r]) && r > 0) {
                // r is not a letter or digit
                std::cout << s[r] << " r is not alphanum" << std::endl;
                --r;
            }
            if (l >= r) {
                return true;
            }
            if (std::tolower(s[l]) != std::tolower(s[r])) {
                std::cout << s[l] << " != " << s[r] << std::endl;
                return false;
            }
            std::cout << s[l] << " = " << s[r] << std::endl;
            ++l;
            --r;
        }
        return true;
    }
};
