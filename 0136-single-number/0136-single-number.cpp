class Solution {
public:
    int singleNumber(vector<int>& nums) {
        int count=0;

        //outer loop for fixing an index
        for(int i=0;i<nums.size();i++){

            //inner loop to iterate the array
            for(int j=0;j<nums.size();j++){
                if(nums[i]==nums[j]){
                    count++;
                }
            }
            if(count!=1){
                count=0;
            }
            else{
                return nums[i];
                break;
            }
        }  
        return 0;
    }
};