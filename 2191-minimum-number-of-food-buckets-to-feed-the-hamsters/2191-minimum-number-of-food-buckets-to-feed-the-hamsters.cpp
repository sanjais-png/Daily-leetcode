class Solution {
public:
    int minimumBuckets(string hamsters) {
        int n = hamsters.size();
        vector<int>feed(n);
        int ans = 0;
        for(int i = 0 ; i < n ; i++){
            if(hamsters[i] == '.'){
                continue;
            }
            if(hamsters[i] == 'H'){
                if(i < n-1 && hamsters[i+1] == '.'){
                    if(i > 0 && feed[i-1] == 1){
                        continue;
                    }
                    feed[i+1] = 1;
                    ans++;
                }else if(i > 0 && hamsters[i-1] == '.'){
                    if(feed[i-1] == 1){
                        continue;
                    }else{
                        feed[i-1] = 1;
                        ans++;
                    }
                }else{
                    return -1;
                }
            }
        }
        return ans;
    }
};