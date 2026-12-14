class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        unordered_set<int> set;
        for(int num:nums){
            set.insert(num);
        }
        int maxcount =0;
        for(int num:set){
            if(!set.contains(num-1)){
                int count =1;
                int current = num;
                while(set.contains(current+1)){
                    current++;
                    count ++;
                }
                maxcount = max(count,maxcount);
            }
        }
        return maxcount;

    }
};