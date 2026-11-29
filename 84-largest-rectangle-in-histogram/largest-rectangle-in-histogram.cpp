class Solution {
public:
    int largestRectangleArea(vector<int>& heights) {
        int n=heights.size();
        vector<int>left(n,0);
        vector<int>right(n,0);

        stack<int>st;

        for(int i=0;i<n;i++){
            while(st.size()>0 && heights[st.top()]>=heights[i]){
                st.pop();
            }
            if(st.size()==0) left[i]=-1;
            else left[i]=st.top();

            st.push(i);
        }

        while(!st.empty()){
            st.pop();
        }
        for(int i=n-1;i>=0;i--){
            while(st.size()>0 && heights[st.top()]>=heights[i]){
                st.pop();
            }
            if(st.size()==0) right[i]=n;
            else right[i]=st.top();

            st.push(i);
        }

        int ans=0;

        for(int i=0;i<n;i++){
            int height=heights[i];
            int width=right[i]-left[i]-1;

            int area=height*width;

            ans=max(ans,area);
        }
        return ans;

    }
};

// class Solution {
// public:
//     int largestRectangleArea(vector<int>& heights) {
//         int n=heights.size();
//         int maxArea=0;

//         for(int i=0;i<n;i++){
//             int height=heights[i];

//             int left=i;
//             int right=i;

//             while(left>=0 && heights[left]>=height){
//                 left--;
//             }
//             while(right<n && heights[right]>=height){
//                 right++;
//             }
//             int width=right-left-1;

//             maxArea=max(maxArea,height*width);
//         }
//         return maxArea;
//     }
// };