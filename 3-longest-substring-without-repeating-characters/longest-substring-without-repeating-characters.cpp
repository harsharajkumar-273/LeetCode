class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int left =0;
        int right = 0;
        int maxcount = 0;
        std::unordered_set<char> set;
        for(int i =0;i<s.size();i++){
            while(set.contains(s[i])){
                set.erase(s[left]);
                left++;
            }
            set.insert(s[i]);
            maxcount = max(i-left+1,maxcount);
        }
        return maxcount ;
    }
};