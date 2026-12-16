class Solution {
public:
    int trap(vector<int>& height) {
        // int l = 0;
        // int r = height.size() - 1;
        // int area = -1;
        // int leftMax = 0;
        // int rightMax = 0;

        // while (l < r) {
        //     if (height[l] < height[r]) {

        //     }
        // }

        // Prefix Array
        int n = height.size();
        std::vector<int> leftMax(n);

        leftMax[0] = height[0];

        for (int i = 1; i < n; i++) {
            leftMax[i] = std::max(leftMax[i - 1], height[i]);
        }

        // Suffix Array
        std::vector<int> rightMax(n);

        rightMax[n - 1] = height[n - 1];

        for (int i = n - 2; i >= 0; i--) {
            rightMax[i] = std::max(rightMax[i + 1], height[i]);
        }

        int water = 0;

        for (int i = 0; i < n; i++) {
            int boundary = std::min(leftMax[i], rightMax[i]);
            water += std::max(0, boundary - height[i]);
        }

        return water;
    }
};
