#include <vector>
using namespace std;

class Solution {
public:
    int majorityElement(vector<int>& nums) {
        int n = nums.size();
        int count = 0;
        int res;
        for(int num : nums) {
            if(count == 0) {
                res = num;
            }
            if(num == res) {
                count++;
            } else {
                count--;
            }
        }
        return res;
    }
};
