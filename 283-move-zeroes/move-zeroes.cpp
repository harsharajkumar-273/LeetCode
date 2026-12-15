class Solution {
public:
    void moveZeroes(vector<int>& nums) {
        for(int i =0;i<nums.size();i++){
            if(nums[i]!=0) continue ;
            int j = i+1;
            while(j<nums.size() && nums[j]==0){
                j++;
            }
            if(j == nums.size()) break;
            int temp = nums[i];
            nums[i] = nums[j];
            nums[j] = temp;
        }
    }
};