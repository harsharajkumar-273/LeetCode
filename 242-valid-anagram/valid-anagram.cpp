class Solution {
public:
    bool isAnagram(string s, string t) {
        std::unordered_map<char,int> map;
        if(s.size()!=t.size()) return false;
        for(int i =0;i<s.size();i++){
            if(map.contains(s[i])){
                map[s[i]]++;
            }
            else{
                map[s[i]] = 1;
            }
        }
        for(int j =0;j<t.size();j++){
            if(map.contains(t[j])){
                map[t[j]]--;
                if(map[t[j]]==0) map.erase(t[j]);

            }
            else{
                return false ;
            }
        }
        return map.empty();
    }
};