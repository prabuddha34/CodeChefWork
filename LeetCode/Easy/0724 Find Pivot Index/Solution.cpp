class Solution {
public:
    int pivotIndex(vector<int>& nums) {
        int l = 0, r = nums.size() - 1;
        int sumL = 0, sumR = 0;

        for (int i = 0; i < nums.size(); i++) {
            sumR += nums[i];
        }

        while (l <= r) {
            sumR -= nums[l];

            if (sumL == sumR) {
                return l;
            }

            sumL += nums[l];
            l++;
        }

        return -1;
    }
};