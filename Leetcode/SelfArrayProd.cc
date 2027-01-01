#include <vector>
using namespace std;


class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        int n = nums.size();
        vector<int> output(n);
        vector<int> prefix(n);
        vector<int> postfix(n);
        int l = 0;
        int r = n-1;
        while(l < n && r >= 0) {
            prefix[l] = (l == 0) ? 1 : (prefix[l-1] * nums[l-1]);
            postfix[r] = (r == (n-1)) ? 1 : (postfix[r+1] * nums[r+1]);
            l++, r--;
        }
        for(int i = 0; i < n; i++) {
            output[i] = prefix[i] * postfix[i];
        }
        return output;
    }
};
