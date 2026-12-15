class Solution {
public:
    int removeDuplicates(vector<int>& nums) {
        int i = 0;
        int j = i + 1;
        while (j < nums.size()) {
            if (nums[i] == nums[j]) {
                while (j < nums.size() && nums[j] == nums[i]) {
                    j++;
                }
                if (j >= nums.size())break;
                i++;
                int temp = nums[i];
                nums[i] = nums[j];
                nums[j] = temp;
                j++;
            }
            else{
                i++;
                if (i != j) nums[i] = nums[j];
                j++;
            }
        }
        return i+1;
    }
};