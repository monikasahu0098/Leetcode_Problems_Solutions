class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        map<string,int>mp;
        string st="";

        vector<string>unique;
        for(string s:arr){
            mp[s]++;
        }
        for(string s:arr){
            if(mp[s]==1){
                unique.push_back(s);
            }
        }
        if(unique.size()<k){
            return "";
        }
        return unique[k-1];
    }
};