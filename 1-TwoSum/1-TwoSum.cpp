// Last updated: 12/1/2026, 2:42:33 PM
1class Solution {
2public:
3    vector<int> twoSum(vector<int>& nums, int target) {
4        int n = static_cast<int>(nums.size());
5        int a = 0;
6        while (a < n - 1) {
7            int x = nums[a];
8            int i = a + 1;
9            while (i < n) {
10                if (x + nums[i] == target) {
11                    return {a, i};
12                }
13                ++i;
14            }
15            ++a;
16        }
17        return {};
18    }
19};