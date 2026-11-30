class Solution {
    vector<vector<int>> res;
    void backtrack(vector<int>& nums, vector<int>& cur, unordered_set<int>& seen, int i) {
        if (i == nums.size()) {
            res.push_back(cur);
            return;
        }
        for (int num : nums) {
            if (seen.find(num) != seen.end()) continue;
            cur.push_back(num);
            seen.insert(num);
            backtrack(nums,cur,seen,i+1);
            cur.pop_back();
            seen.erase(num);
        }
        return;
    }
public:
    vector<vector<int>> permute(vector<int>& nums) {
        vector<int> cur;
        unordered_set<int> seen;
        backtrack(nums,cur,seen,0);
        return res;
    }
};
