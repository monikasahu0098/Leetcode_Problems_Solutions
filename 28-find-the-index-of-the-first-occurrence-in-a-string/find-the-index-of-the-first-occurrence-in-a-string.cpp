class Solution {
public:
    int strStr(string haystack, string needle) {
        int n=haystack.length();
        int m=needle.length();

        if(m>n) return -1;

        for(int i=0;i<n-m+1;i++){
            int j=0;
            while(j<m && haystack[i+j]==needle[j]){
                j++;
            }
            if(j==m){
                return i;
            }
        }
        return -1;
    }
};


// class Solution {
// public:
//     int strStr(string haystack, string needle) {
//         int n=haystack.size();
//         int m=needle.size();

//         if(m>n) return -1;

//         for(int i=0;i<n-m+1;i++){
//             if(haystack.substr(i,m)==needle){
//                 return i;
//             }
//         }
//         return -1;
//     }
// };



// class Solution {
// public:
//     int strStr(string haystack, string needle) {
//         if(haystack.size()>0 && haystack.find(needle)<haystack.length()){
//             return haystack.find(needle);
//         }
//         return -1;
//     }
// };