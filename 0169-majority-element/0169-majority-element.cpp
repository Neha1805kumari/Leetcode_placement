class Solution {
public:
    int majorityElement(vector<int>& nums) {
        unordered_map <int , int> freq;
        int store;
        for ( int x:nums){
            freq[x]++;
            if(freq[x]> (nums.size()/2)){
                store =x;
                break;
            }
        }
        return store; 
    }
};