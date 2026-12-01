class Solution {
public:
    vector<int> findMissingAndRepeatedValues(vector<vector<int>>& grid) {

        int n = grid.size();

        unordered_map<int, int> mp;
        vector<int> ans;
        int a;
        int b;
        for (vector<int> row : grid) {
            for (int i = 0; i < row.size(); i++) {
                mp[row[i]]++;
            }
        }
        for (auto it : mp) {
            if (it.second > 1) {
                a = it.first;
            }
        }
        for (int i = 1; i <= n * n; i++) {
            if (mp.find(i) == mp.end()) {
                b = i;
                break;
            }
        }
        ans.push_back(a);
        ans.push_back(b);

        return ans;
    }
};