class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        unordered_map<int , int > mp;
        for (int i =0; i< nums.size(); i++){
            int current= nums[i];
            int complement = target - current ;
            if (mp.count(complement)){
                return {mp[complement],i};
            }
            mp[nums[i]]=i; // this is to store the value in the map if it is not present 
        }
        return{};
    }

};