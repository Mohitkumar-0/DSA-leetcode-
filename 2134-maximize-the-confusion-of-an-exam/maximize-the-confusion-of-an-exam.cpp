class Solution {
public:
    int maxConsecutiveAnswers(string answerKey, int k) {
        // int n = answerKey.length();
        // int res = 0;
        // int i =0, j =0;
        // int f = 0;
        // while(j<n){
        //     if(answerKey[j]=='F'){
        //         f++;
        //     }
        //     while(f>k){
        //         if(answerKey[i]=='F'){
        //             f--;
        //         }
        //         i++;
        //     }
        //     res = max(res,j-i+1);
        //     j++;
        // }
        // i =0;
        // j =0;
        // int t=0;
        // while(j<n){
        //     if(answerKey[j]=='T'){
        //         t++;
        //     }
        //     while(t>k){
        //         if(answerKey[i]=='T'){
        //             t--;
        //         }
        //         i++;
        //     }
        //     res = max(res,j-i+1);
        //     j++;
        // }
        // return res;
        unordered_map<char,int>mpp;
        int i =0, j=0;
        int ans = 0;
        while(j<answerKey.length()){
            mpp[answerKey[j]]++;
            while(min(mpp['T'],mpp['F'])>k){
                mpp[answerKey[i]]--;
                i++;
            }
            ans = max(ans,j-i+1);
            j++;
        }
        return ans;
    }
};