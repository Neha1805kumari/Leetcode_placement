class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int,int> freq;
        for (int x: nums){
            freq[x]++;
        } 
        vector <vector<int>>buc(nums.size()+1);
        for (auto it : freq){
            buc[it.second].push_back(it.first);
        }
        vector<int> ans;
        for (int i = buc.size()-1; i>=0;i--){
            for (int x : buc[i]){
                ans.push_back(x);
                if (ans.size()==k){
                    return ans ;

                }
            }
        }
        return ans;

    }
};