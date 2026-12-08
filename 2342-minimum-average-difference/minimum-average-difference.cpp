class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int ans=0;

        long long minDiff=LLONG_MAX;
        int n=nums.size();

        long long sum=0;
        for(int n:nums){
            sum+=n;
        }
        long long left=0;
        for(int i=0;i<n;i++){
            left+=nums[i];

            long long leftAvg=left/(i+1);
            long long rightAvg=0;

            if(i != n-1){
                rightAvg=(sum-left)/(n-i-1);
            }
            long long Diff=abs(leftAvg-rightAvg);

            if(Diff<minDiff){
                minDiff=Diff;
                ans=i;
            }


        }
        return ans;
    }
};