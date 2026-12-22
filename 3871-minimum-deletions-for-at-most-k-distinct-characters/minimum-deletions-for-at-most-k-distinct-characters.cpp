class Solution {
public:
    int minDeletion(string s, int k) {
        int ans = 0;
        if(s.length()<=k) return 0;
        unordered_map<char,int>mpp;
        for(int i =0;i<s.length();i++){
            mpp[s[i]]++;
        }
        if(mpp.size()<=k){
            return 0;
        }
        while(mpp.size()!=k){
            int mini = INT_MAX;
            char ch;
            for(auto it:mpp){
                if(it.second<mini){
                    mini = it.second;
                    ch = it.first;
                }
            }
            ans+=mini;
            mpp.erase(ch);
        }
        return ans;
    }
};