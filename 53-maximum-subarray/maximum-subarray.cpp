class Solution {
public:
    int maxSubArray(vector<int>& nums) {
        int n=nums.size();
        int curr=0;
        int maxi=INT_MIN;
        for(int i=0;i<n;i++){
            curr+=nums[i];
            maxi=max(curr,maxi);

            if(curr<0){
                curr=0;
            }
        }
        return maxi;
        
    }
};





//class Solution {
// public:
//     int maxSubArray(vector<int>& nums) {
//         int n=nums.size();

//         int currMax=nums[0];
//         int maxi=nums[0];

//         for(int i=1;i<n;i++){
//             currMax=max(currMax+nums[i],nums[i]);
//             maxi=max(maxi,currMax);
//         }
//         return maxi;
//     }
// };