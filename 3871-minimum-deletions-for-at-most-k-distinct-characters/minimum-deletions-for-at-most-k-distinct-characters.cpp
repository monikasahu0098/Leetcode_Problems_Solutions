class Solution {
public:
    int minDeletion(string s, int k) {
        vector<int>count(26,0);

        for(char ch:s){
            count[ch-'a']++;
        }

        vector<int>freq;
        for(int N:count){
            if(N>0){
                freq.push_back(N);
            }
        }
        sort(freq.begin(),freq.end());

        int ans=0;

        for(int i=0;i<int(freq.size()-k);i++){
            ans+=freq[i];
        }
        return ans;


    }
};