class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        unordered_set<int> s;
        for (int i = 0; i < bulbs.size(); i++) {
            if (s.find(bulbs[i]) != s.end()) {
                s.erase(bulbs[i]);
            }
            else {
                s.insert(bulbs[i]);
            }
        }
        vector<int> ans(s.begin(), s.end());
        sort(ans.begin(), ans.end());
        return ans;
    }
};