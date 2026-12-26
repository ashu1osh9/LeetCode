
class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {

        int n = bulbs.size();

        unordered_map<int,int> mp;

        for(int i = 0; i < n; i++) {

            if(mp.find(bulbs[i]) != mp.end()) {
                if(mp[bulbs[i]] == 1) {
                    mp[bulbs[i]] = 0;
                }
                else {
                    mp[bulbs[i]] = 1;
                }
            }
            else {
                mp[bulbs[i]] = 1;
            }
        }

        vector<int> ans;

        for(auto x : mp) {
            if(x.second == 1) {
                ans.push_back(x.first);
            }
        }

        sort(ans.begin(), ans.end());

        return ans;
    }
};
