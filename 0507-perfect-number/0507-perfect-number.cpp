class Solution {
public:
    bool checkPerfectNumber(int num) {
        int ans=0;
        int x=1;
        while( x<num){
            if(num%x==0){
                ans+=x;
            }
            x++;
        }
        return ans==num;
    }
};