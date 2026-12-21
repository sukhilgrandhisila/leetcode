class Solution {
public:
    vector<string> findRelativeRanks(vector<int>& score) {
        vector<int> v(score.begin(), score.end());
        sort(v.begin(), v.end(),greater<int>());
        vector<string> ans;
        for (int i = 0; i < score.size(); i++) {
            auto it = find(v.begin(), v.end(), score[i]);
            int idx = it - v.begin();
            idx++;
            if (idx == 1) ans.push_back("Gold Medal");
            else if (idx == 2) ans.push_back("Silver Medal");
            else if (idx == 3) ans.push_back("Bronze Medal");
            else ans.push_back(to_string(idx));
        }
        return ans;
    }
};