class Solution {
public:
    void moveZeroes(vector<int>& nums) {
    // My earlier approach (1st)
    //   int i =0;
    //   int j = i+1;
    //   while (j<nums.size()){
    //     if (nums[i]==0 && nums[j]!=0){
    //         swap(nums[i], nums[j]);
    //         i++;
    //         j++;
    //     }else if (nums[i]==0 && nums[j]==0){
    //         j++;
    //     } else if (nums[i]!=0 ){
    //         i++;
    //         j++;
    //   }  
    // }

    // // my approach per better 
    // int i =0;
    // for (int j =0 ;j <nums.size();j++){
    //     if (nums[i]==0 && nums[j]!=0){
    //         swap(nums[i], nums[j]);
    //         i++;                            
    //     }else if(nums[i]!=0){
    //        i++;
    //     }
    // }
    


     // optimal approach 
    int i =0;
    for (int j=0; j<nums.size(); j++){
        if (nums[j]!=0 ){
            swap(nums[i], nums[j]);
            i++;
        }
    }

    }
};