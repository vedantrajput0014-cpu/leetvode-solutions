class Solution {
public:
    bool isPalindrome(int x) {
        int d;
        int n=x;
        int long sum=0;
        if(n<0){
            return false;
        }
        

        while(n!=0){
            d=n%10;
            sum=sum*10+d;
            n=n/10;

        }
        
        if(sum==x){
            return true;
        }
        else{
            return false;
        }
        
    }
};