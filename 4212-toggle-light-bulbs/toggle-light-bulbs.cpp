class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        vector<int>hasht(101,0);
        for(int i =0;i<bulbs.size();i++){
            hasht[bulbs[i]]++;
        }
        vector<int>ans;
        for(int i =0;i<hasht.size();i++){
            if(hasht[i]%2!=0){
                ans.push_back(i);
            }
        }
        return ans;
    }
};