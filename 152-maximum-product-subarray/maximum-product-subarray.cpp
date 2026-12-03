class Solution {
public:
    int maxProduct(vector<int>& nums) {
        int n=nums.size();
        int ans=INT_MIN;
        int prefix=1;
        int suffix=1;

        for(int i=0;i<n;i++){
            prefix*=nums[i];
            suffix*=nums[n-1-i];

            ans=max(ans,max(prefix,suffix));

            if(prefix==0) prefix=1;
            if(suffix==0) suffix=1;
        }
        return ans;
    }
};

// class Solution {
// public:
//     int maxProduct(vector<int>& nums) {
//         int n=nums.size();
//         int minEnd=nums[0];
//         int maxEnd=nums[0];
//         int ans=nums[0];

//         for(int i=1;i<n;i++){
//             if(nums[i]<0){
//                 swap(maxEnd,minEnd);
//             }
//             maxEnd=max(nums[i],maxEnd*nums[i]);
//             minEnd=min(nums[i],minEnd*nums[i]);

//             ans=max(ans,maxEnd);
//         }
//         return ans;
//     }
// };