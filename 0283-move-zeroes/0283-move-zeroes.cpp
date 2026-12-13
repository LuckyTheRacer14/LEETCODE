class Solution {
public:
    void moveZeroes(vector<int>& nums) {
        int j=-1;
        int size=nums.size();

        //find first zero
        for(int i=0;i<size;i++){
            if(nums[i]==0){
                j=i;
                break;
            }
        }

        //check if vector has any zeor
        if(j==-1){
            return;
        }
        
        //swap zero with non zero element
        for(int k=j+1;k<size;k++){
            if(nums[k]!=0){
                swap(nums[k],nums[j]);
                    j++;
                }
            }
        }
    };
