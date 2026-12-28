
// Approach:
// Use a difference array to mark the ranges illuminated by the existing bulbs.
// During a prefix-sum scan, count each consecutive run of unlit positions.
// A new bulb covers at most three consecutive positions, so a run of length
// cnt needs ceil(cnt / 3) bulbs. Add that amount whenever a lit position ends
// a run, and once more after the scan for a run ending at the road's boundary.
// Time: O(n); Space: O(n).
class Solution {
public:
    int minLights(vector<int>& lights) {

        int n = lights.size();

        vector<int> diff(n + 1, 0);

        for (int i = 0; i < n; i++) {

            if (lights[i] > 0) {

                int l = max(0, i - lights[i]);
                int r = min(n - 1, i + lights[i]);

                diff[l]++;
                diff[r + 1]--;
            }
        }

        int active = 0;
        int cnt = 0;
        int ans = 0;

        for (int i = 0; i < n; i++) {

            active += diff[i];

            if (active == 0) {
                cnt++;
            }
            else {
 
                ans += (cnt + 2) / 3;
                cnt = 0;
            }
        }

        ans += (cnt + 2) / 3;

        return ans;
    }
};
