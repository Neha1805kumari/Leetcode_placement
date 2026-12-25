class Solution {
public:
    vector<int> sortArrayByParity(vector<int>& nums) {
        // int i = 0;
        // int j = nums.size() - 1;
        // while (i < j) {
        //     if (nums[i] % 2 > nums[j] % 2) {
        //         swap(nums[i], nums[j]);
        //         i++;
        //         j--;
        //     } else if (nums[i] % 2 == 0) {
        //         i++;
        //     } else {
        //         j--;
        //     }
        // }
        // return nums;

        //this is brute force
        vector<int> r;
        for (int i = 0; i < nums.size(); i++) {
            if (nums[i] % 2 == 0) {
                r.push_back(nums[i]);
            }
        }
        for (int i = 0; i < nums.size(); i++) {
            if (nums[i] % 2 != 0) {
                r.push_back(nums[i]);
            }
        }
        return r;
    }
};