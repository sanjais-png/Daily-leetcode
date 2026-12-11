class Solution {
public:
    vector<int> sumZero(int n) {
        
        vector<int>ans(n);
        if(n&1){
            ans[n/2]=0;
        }
        int i = 1 , j = n-1;
        while(i <= j){
            ans[i-1] = i;
            ans[j] = -i;
            i++;j--;
        } 

        return ans;
    }
};