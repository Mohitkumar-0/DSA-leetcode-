class Solution {
public:
    vector<vector<int>> findMatrix(vector<int>& nums) {
        int x = *max_element(nums.begin(),nums.end());
        vector<int>hasht(x+1,0);
        for(int i=0;i<nums.size();i++){
            hasht[nums[i]]++;
        }
        vector<vector<int>> ans;
        vector<int>temp;
        int cnt = 0;
        while(cnt!=nums.size()){
            for(int i=0;i<hasht.size();i++){
                if(hasht[i]>0){
                    temp.push_back(i);
                    hasht[i]--;
                    cnt++;
                }
            }
            ans.push_back(temp);
            temp.clear();
        }
        return ans;
    }
};