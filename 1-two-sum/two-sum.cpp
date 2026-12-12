class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        vector<int> num(2);
        std::unordered_map<int, int> map;
        for(int i =0;i<nums.size();i++){
            int diff = target-nums[i];
            if(map.contains(diff)){
                num[0] = map[diff];
                num[1] = i;
            }
            map[nums[i]] = i;
        }
        return num ;
    }
};