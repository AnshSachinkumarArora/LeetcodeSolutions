#include <vector>
using namespace std;

class Solution {
public:
    void heapify(vector<int>& nums, int end_idx, int parent_idx) {
        int left_idx = (parent_idx << 1)+1;
        int right_idx = (parent_idx << 1)+2;
        //leaf node 
        if(left_idx >= end_idx) return;
        //non-leaf node
        int largest = parent_idx;
        if(nums[largest] < nums[left_idx]) largest = left_idx;
        if(right_idx < end_idx && nums[largest] < nums[right_idx]) largest = right_idx;
        if(largest != parent_idx) {
            swap(nums[parent_idx], nums[largest]);
            heapify(nums, end_idx, largest);
        }
    }

    void heapsort(vector<int>& nums) {
        int end_idx = nums.size();
        for(int i = (end_idx/2)-1; i >= 0; i--) {
            heapify(nums, end_idx, i);
        }
        while(end_idx > 1) {
            swap(nums[0], nums[end_idx-1]);
            end_idx--;
            heapify(nums, end_idx, 0);
        }
    }

    vector<int> sortArray(vector<int>& nums) {
        heapsort(nums);
        return nums;
    }
};
