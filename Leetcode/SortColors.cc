#include <vector>
using namespace std;

class Solution {
public:
    void sortColors(vector<int>& nums) {
        int left = 0;
        int right = nums.size()-1;
        int i = 0;
        while(i <= right) {
            int n = nums[i];
            if(n == 0) {
                swap(nums[i], nums[left]);
                left++;
            } else if(n == 2) {
                swap(nums[i], nums[right]);
                right--;
                i--;
            }
            i++;
        }
    }
};
