class Solution {
public:
    bool containsDuplicate(vector<int>& nums) {
        // sort (nums.begin() , nums.end());
        // for (int i=0 ; i <nums.size()-1;i++){
        //     if (nums[i]==nums[i+1]){
        //         return true;
        //         break;
        //     }
        // }
        // return false;



        // unordered_set<int> st;
        // for (int x: nums){
        //     if(st.find(x)!=st.end()){
        //         return true;
        //         
        //     }
        //     st.insert(x);
        // }
        // return false;

        // we are using unordered_map  here so if frequency is greater then 0 we will get it 
        unordered_map <int, int > freq;
         for (int x: nums){
            if (freq[x] >0){
                 return true;
                
            }
            freq[x]++;
        }
         return false ;
        
    }
};