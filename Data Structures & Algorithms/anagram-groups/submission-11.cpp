class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        vector<vector<string>> result;
        unordered_map<string, vector<string>> mp;

        for (int i = 0; i<strs.size(); i++) {
            string sortString = strs[i];
            sort(sortString.begin(), sortString.end());

            mp[sortString].push_back(strs[i]);
        }

        for (auto &par: mp) {
            result.push_back(par.second);
        }

        return result;
    }
};
