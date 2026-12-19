class Solution {
public:
    bool checkInclusion(string s1, string s2) {
        unordered_map<char, int> window;
        unordered_map<char, int> need;
        int n = s1.size();
        int m = s2.size();
         if (n > m) return false;

        for (int i = 0; i < n; i++) {
            window[s1[i]]++;
            need[s2[i]]++;
        }
        if(need == window) return true ;
    
        for(int j =n;j<m;j++){
            int left = j - n;
            need[s2[j]]++;
            need[s2[left]]--;
            if (need[s2[left]] == 0) {
                need.erase(s2[left]);
            }
            if(need == window) return true ;
        }

        return false;
    }
};