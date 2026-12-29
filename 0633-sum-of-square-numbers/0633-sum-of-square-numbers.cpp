class Solution {
public:
    bool judgeSquareSum(int c) {
        int i=0, j=sqrt(c);
        long long sum=i*i + j*j;
        if(sum==c) return true;
        while(i<=j){
            if(sum>c){
                sum-=j*j;
                j--;
                sum+=j*j;
            }
            else if(sum<c){
                sum-=i*i;
                i++;
                sum+=i*i;
            }
            else return true;
        }
        if(sum==c) return true;
        else return false;
    }
};