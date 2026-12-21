class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        // unordered_map<int,int> freq;
        // for (int x: nums){
        //     freq[x]++;
        // } 
        // vector <vector<int>>buc(nums.size()+1);
        // for (auto it : freq){
        //     buc[it.second].push_back(it.first);
        // }
        // vector<int> ans;
        // for (int i = buc.size()-1; i>=0;i--){
        //     for (int x : buc[i]){
        //         ans.push_back(x);
        //         if (ans.size()==k){
        //             return ans ;

        //         }
        //     }
        // }
        // return ans;

        unordered_map<int, int> mp;
        vector< vector<int>> buck(nums.size()+1);
        //sabse pahle unordered_map mai dalna hai 
        for (int x:nums){
            mp[x]++;
        }
        // then unordered_map sai bucket mai 
        for (auto it: mp){
            buck[it.second].push_back(it.first); // yaha pai v.push_back hai lagbhag but exactly waisa nhi hai 
        }

        vector< int > ans;
        for (int i=buck.size()-1;i>=1;i--){
            for (int e: buck[i]){      // buck kyuki ek vector hai to (int e: vec) jaisa hoga but not exactly yaha pai buck[i] hoga 
                ans.push_back(e);
            
            if(ans.size()==k){
                return ans;
            }
            }
        }
        return ans;



    }
};