class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        unordered_map<string,int>mpp;
        for(int i=0;i<arr.size();i++){
            mpp[arr[i]]++;
        }
        int pos = 1;
        for(int i =0;i<arr.size();i++){
            if(mpp[arr[i]]==1){
                if(pos!=k){
                    pos++;
                }
                else{
                    return arr[i];
                }
            }
        }
        return "";
    }
};