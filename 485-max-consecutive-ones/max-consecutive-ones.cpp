class Solution {
public:
    int findMaxConsecutiveOnes(vector<int>& nums) {
        int n=nums.size();
        int maxOnes=0;

        int curr=0;
        for(int num:nums){
            if(num==1){
                curr++;
                maxOnes=max(maxOnes,curr);
            }else{
                curr=0;
            }
        }
        return maxOnes;
    }
};