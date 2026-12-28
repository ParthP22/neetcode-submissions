class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int, int> count;

        vector<vector<int>> freq(nums.size() + 1);

        for(int num : nums){
            count[num]++;
        }

        for(pair<int,int> entry : count){
            freq[entry.second].push_back(entry.first);
        }

        vector<int> ret;

        for(int i = freq.size() - 1, n = 0; i > 0; i--){
            for(int j = 0; j < freq[i].size() && n < k; j++){
                ret.push_back(freq[i][j]);
                n++;
            }
        }

        return ret;
    }
};
