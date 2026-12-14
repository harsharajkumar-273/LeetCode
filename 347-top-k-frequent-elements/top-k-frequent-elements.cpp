class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int, int> map;
        vector<int> result;
        vector<pair<int, int>> freq;

        // Step 1: Count frequencies
        for (int i = 0; i < nums.size(); i++) {
            map[nums[i]]++;
        }

        // Step 2: Transfer pairs into the vector
        for (auto& entry : map) {
            freq.push_back({entry.first, entry.second});
        }

        // Step 3: Sort by frequency in descending order
        sort(freq.begin(), freq.end(),
            [](const pair<int, int>& a, const pair<int, int>& b) {
                return a.second > b.second;
            }
        );

        // Step 4: Extract the top k elements
        for (int i = 0; i < k; i++) {
            result.push_back(freq[i].first);
        }

        return result;
    }
};