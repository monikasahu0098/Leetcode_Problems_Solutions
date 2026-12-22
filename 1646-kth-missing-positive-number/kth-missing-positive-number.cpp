class Solution {
public:
    int findKthPositive(vector<int>& nums, int k) {
        int n=nums.size();

        int i=0;
        int j=n-1;

        int mid=-1;
        while(i<=j){
            mid=i+(j-i)/2;
            int missing=nums[mid]-(mid+1);

            if(missing<k){
                i=mid+1;
            }else{
                j=mid-1;
            }
        }
        return i+k;
    }
};

// class Solution {
// public:
//     int findKthPositive(vector<int>& nums, int k) {
//         int n=nums.size();
//         int i=0;

//         int num=1;
//         while(i<n && k>0){
//             if(nums[i]==num){
//                 i++;
//             }else{
//                 k--;
//             }
//             num++;
//         }
//         while(k--){
//             num++;
//         }
//         return num-1;
//     }
// };