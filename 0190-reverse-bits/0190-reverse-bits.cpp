class Solution {
public:
    int reverseBits(int n) {
        
        vector<int> nums;

        for(int i=0; i<32; i++){

            int mod = n%2;
            nums.push_back(mod);
            n = (unsigned int)n/2;
        }

        vector<int> ans;
        int m = 32 - nums.size();

        for(int i=0; i<m; i++){
            ans.push_back(0);
        }
        for(int i=0; i<nums.size(); i++){
            ans.push_back(nums[i]);
        }

        reverse(ans.begin(), ans.end());

        unsigned int sum = 0;
        unsigned int x = 1;

        for(int i=0; i<ans.size(); i++){

            sum += ans[i] * x;
            x *= 2;
        }

        return sum;
    }
};