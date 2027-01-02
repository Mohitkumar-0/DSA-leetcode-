class Solution {
public:
    int secondHighest(string s) {
        vector<int>hasht(10,0);
        int ans = -1;
        for(int i =0;i<s.length();i++){
            if(isdigit(s[i])){
                int digit = s[i]-'0';
                hasht[digit]++;
            }
        }
        int maxi = -1;
        int smaxi = -1;
        for(int i =0;i<hasht.size();i++){
            if(hasht[i]!=0){
                smaxi =maxi;
                maxi = i;
            }
        }
        return smaxi;
    }
};