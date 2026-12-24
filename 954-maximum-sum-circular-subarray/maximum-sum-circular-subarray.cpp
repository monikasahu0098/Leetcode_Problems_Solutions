class Solution {
  public:
    int kadaneMin(vector<int> & arr){
        int currMin=arr[0];
        int mini=arr[0];
        
        for(int i=1;i<arr.size();i++){
            currMin=min(currMin+arr[i],arr[i]);
            mini=min(mini,currMin);
        }
        return mini;
    }
    int kadaneMax(vector<int> & arr){
        int currMax=arr[0];
        int maxi=arr[0];
        
        for(int i=1;i<arr.size();i++){
            currMax=max(currMax+arr[i],arr[i]);
            maxi=max(maxi,currMax);
        }
        return maxi;
    }
    int maxSubarraySumCircular(vector<int> &arr) {
        // code here
        int totalSum=accumulate(arr.begin(),arr.end(),0);
        
        int n=arr.size();
        
        int minimum=kadaneMin(arr);
        int maximum=kadaneMax(arr);
        
        int cirMax=totalSum-minimum;
        
        if(maximum>0){
            return max(maximum,cirMax);
        }
        return maximum;
    }
};

//class Solution {
// public:
//     void leftRotateBy1(vector<int> &nums,int n){
//         int temp=nums[0];

//         for(int i=0;i<n-1;i++){
//             nums[i]=nums[i+1];
//         }
//         nums[n-1]=temp;
        
//     }
//     int kadaneMax(vector<int> & nums,int n){
//         int currMax=nums[0];
//         int maxi=nums[0];

//         for(int i=1;i<n;i++){
//             currMax=max(currMax+nums[i],nums[i]);
//             maxi=max(maxi,currMax);
//         }
//         return maxi;
//     }
//     int maxSubarraySumCircular(vector<int>& nums) {
//         int ans=INT_MIN;

//         int n=nums.size();
//         for(int i=0;i<n;i++){
//             leftRotateBy1(nums,n);
//             ans=max(ans,kadaneMax(nums,n));
//         }
//         return ans;
//     }
// };