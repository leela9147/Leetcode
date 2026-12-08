class Solution {
public:
    int smallestRepunitDivByK(int k) {
        if(k%2==0||k%5==0) return -1;
        long long n=1,cnt=0;
        map<int,int>mp;
        for(int i=0;i<k;i++){
            if(n%k==0){
                return cnt+1;
            }
            else{
                n=(n*10+1)%k;
                cnt++;
                if(mp[n]==0)mp[n]++;
                else{
                    break;
                }
            }
        }
        return -1;
    }
};