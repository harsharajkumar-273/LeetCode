class Solution {
public:
    double findMaxAverage(vector<int>& nums, int k) {
        int left = 0;
        int right = left + k;
        int sum = 0;
        for (int i = 0; i < right; i++) {
            sum += nums[i];
        }
        int maxsum = sum;
        while (right < nums.size()) {
            sum-=nums[left];
            sum+=nums[right];
            left++;
            right++;
            maxsum = max(sum,maxsum);


        }
        return (double)maxsum/k;
    }
};