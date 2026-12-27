class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        vector<int> vis(101, 0);

        for (int x : bulbs) {
            vis[x] ^= 1;
        }

        vector<int> ans;

        for (int i = 1; i <= 100; i++) {
            if (vis[i] == 1) {
                ans.push_back(i);
            }
        }

        return ans;
    }
};