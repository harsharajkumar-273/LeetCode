class Solution {
public:
    int uniquePaths(int m, int n) {
        vector<int> previous(n,1);
        vector<int> current(n,0);
        for(int i =m-2;i>=0;i--){
            current[n-1] = 1;
            for(int j = n-2;j>=0;j--){
                current[j] = current[j+1] + previous[j];
            }
            previous = current;
        }
        return previous[0];
    }
};