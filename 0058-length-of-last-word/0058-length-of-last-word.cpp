class Solution {
public:
    int lengthOfLastWord(string s) {

        int z=0;
        int count=0;

        for(int i=s.length()-1; i>=0; i--){
            if(s[i]!=' '){
                z=i;
                break;
            }
        }

        for(int i=z; i>=0; i--){
            if(s[i]==' '){
                break;
            }
            count++;
        }

        return count;
    }
};