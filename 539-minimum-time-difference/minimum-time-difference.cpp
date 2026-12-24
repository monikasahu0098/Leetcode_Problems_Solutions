class Solution {
public:
    int findMinDifference(vector<string>& timePoints) {
        int n=timePoints.size();


        vector<int>minutes;

        for(int i=0;i<n;i++){
            int hours=stoi(timePoints[i].substr(0,2));
            int mins=stoi(timePoints[i].substr(3,2));

            int totalMins=(hours*60)+mins;

            minutes.push_back(totalMins);
        }
        sort(minutes.begin(),minutes.end());

        int ans=minutes[n-1]-minutes[0];

        for(int i=1;i<n;i++){
            ans= min(ans,minutes[i]-minutes[i-1]);
        }
        int wrapAroundTime=(1440-minutes[n-1])+minutes[0];

        int result=min(ans,wrapAroundTime);

        return result;
    }
};