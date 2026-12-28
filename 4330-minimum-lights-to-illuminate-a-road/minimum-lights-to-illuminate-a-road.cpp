class Solution {
public:
    int minLights(vector<int>& lights) {
        int n = lights.size();
        vector<pair<int, int>> ranges, merged;

        for (int i = 0; i < n; i++) {
            if (lights[i] != 0) {
                ranges.push_back(
                    {max(0, i - lights[i]), min(n - 1, i + lights[i])});
            }
        }

        if (ranges.empty()) {
            return (n + 2) / 3;
        }

        sort(ranges.begin(), ranges.end());

        int start = ranges[0].first, end = ranges[0].second;

        for (int i = 1; i < ranges.size(); i++) {
            int cur_start = ranges[i].first, cur_end = ranges[i].second;

            if (cur_start <= end + 1) {
                end = max(end, cur_end);
            } else {
                merged.push_back({start, end});
                start = cur_start;
                end = cur_end;
            }
        }

        merged.push_back({start, end});

        int ans = 0, j = 0, i = 0;

        while (i < n) {
            if (j < merged.size() && i >= merged[j].first &&
                i <= merged[j].second) {
                i = merged[j].second + 1;
                j++;
            } else {
                ans++;
                i = min(n - 1, i + 1) + 2;
            }
        }

        return ans;
    }
};