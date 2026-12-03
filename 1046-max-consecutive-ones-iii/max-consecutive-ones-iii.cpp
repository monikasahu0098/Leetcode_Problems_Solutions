class Solution {
public:
    int longestOnes(vector<int>& nums, int k) {
        int n=nums.size();

        int maxOnes=0;
        int zeroCnt=0;

        int i=0;
        for(int j=0;j<n;j++){
            if(nums[j]==0){
                zeroCnt++;
            }
            while(zeroCnt>k){
                if(nums[i]==0){
                    zeroCnt--;
                }
                i++;
            }
            maxOnes=max(maxOnes,j-i+1);
        }
        return maxOnes;
    }
};