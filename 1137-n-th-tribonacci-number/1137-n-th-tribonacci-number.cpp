class Solution {
public:
    int tribonacci(int n) {
        int c1=0;
        int c2=1;
        int c3=1;
        if(n==0){
            return 0;
        }
        if(n==1 || n==2){
            return 1;
        }
        for(int i=3;i<=n;i++){
            int ans=c1+c2+c3;
            c1=c2;
            c2=c3;
            c3=ans;
        }
        return c3;
    }
};