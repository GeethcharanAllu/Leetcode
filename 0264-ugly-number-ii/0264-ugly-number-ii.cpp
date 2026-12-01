class Solution {
public:
    int nthUglyNumber(int n) {
       int i=0,j=0,k=0;
       vector<int> d(n);
       d[0]=1;
       for(int l=1;l<n;l++){
        int a=d[i]*2;
        int b=d[j]*3;
        int c=d[k]*5;
        d[l]=min(a,min(b,c));
        if(d[l]==a){
            i++;
        }
        if(d[l]==b){
            j++;
        }
        if(d[l]==c){
            k++;
        }
       }
       return d[n-1];
    }
};