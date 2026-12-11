class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {

        int n = nums.size();
        int m = operations.size();

        unordered_map<int, int> mp;

        for(int i = 0; i < n; i++) {
            mp[nums[i]] = i;
        }

        for(int i = 0; i < m; i++) {

            int old = operations[i][0];
            int neww = operations[i][1];

            int j = mp[old];

            nums[j] = neww;

            mp.erase(old);
            mp[neww] = j;
        }

        return nums;
    }
};