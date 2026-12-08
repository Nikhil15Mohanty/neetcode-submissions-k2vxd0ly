class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
        set<int> s;
        for (auto val: nums) {
            s.insert(val);
        }
        return s.size() != nums.size();
    }
};