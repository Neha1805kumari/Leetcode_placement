class Solution {
public:
    int maxOperations(vector<int>& nums, int k) {
        unordered_map<int, int> mp;
        int op=0;
        //here key is taken as cur and value is frequency
        for (int i = 0; i < nums.size(); i++) {
            int cur = nums[i];
            int comp = k - cur;
            if (mp.count(comp) && mp[comp]>0) {
                mp[comp]--;
                op++;
            }else{
                mp[cur] ++; 
            }
        }
        return op;
    }
};
