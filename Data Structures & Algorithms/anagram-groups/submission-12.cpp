class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        vector<vector<string>> ret;
        unordered_map<string,vector<string>> anagrams;

        for(string str : strs){
            int freq[26] = {0};

            for(char c : str){
                freq[c - 'a']++;
            }

            string key = "";

            for(int f : freq){
                key += f;
                key += ",";
            }

            if(!anagrams.contains(key)){
                anagrams[key] = {};
            }

            anagrams[key].push_back(str);

        }

        for(pair<string,vector<string>> entry : anagrams){
            ret.push_back(entry.second);
        }

        return ret;
    }
};
