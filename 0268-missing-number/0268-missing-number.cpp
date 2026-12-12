class Solution {
public:
    int missingNumber(vector<int>& nums) {
        int size=nums.size();
        int sum = (size*(size+1))/2;
        int s2=0;
        for(int i=0;i<size;i++){
            s2=s2+nums[i];
        }
        return sum -s2;
    }
};
