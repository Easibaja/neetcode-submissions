// class Solution {
// public:
//     int maxArea(vector<int>& heights) {
//         int max = -1;
//         int l = 0;

//         while (l < heights.size()) {
//             int r = l + 1;
//             while (r < heights.size()) {
//                 int width = r - l;
//                 int height = std::min(heights[l],heights[r]);
//                 int current =  width * height;
//                 if (current > max) {
//                     max = current;
//                 }
//                 ++r;
//             }
//             ++l;
//         }
//         return max;
//     }
// };

class Solution {
public:
    int maxArea(vector<int>& heights) {
        int max = -1;
        int l = 0;
        int r = heights.size() - 1;

        while (l < r) {
            int width = r - l;
            int height = std::min(heights[l],heights[r]);
            int current =  width * height;
            if (current > max) {
                max = current;
            }
            if (heights[l] < heights[r]) {
                ++l;
            } else {
                --r;
            }
        }
        return max;
    }
};

