class Solution {
public:
    int minCost(string colors, vector<int>& neededTime) {
        int ans = 0;
        //taing the irst inex ement as max 
        int mx = neededTime[0];

        for (int i = 1; i < colors.size(); i++) {
            if (colors[i] == colors[i -1]) {
                ans += min(mx, neededTime[i]);
                mx = max(mx, neededTime[i]);
            } else {
                mx = neededTime[i];
            }
        }

        return ans;
    }
};