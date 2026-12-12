class Solution {
public:
    int findMaxConsecutiveOnes(vector<int>& nums) {
        int max=0;
        int count =0;
        for(int x:nums){
            if(x==1){
                count++;
            }
            if(x==0){
                if(count>max){
                    max = count;
                }
                count=0;
            }
        }
        if(count>max){
            max=count;
        }
        return max;
    }
};