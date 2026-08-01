class Solution {
public:
    bool isSubsequence(string s, string t) {
        int n=s.size();
        int m=t.size();
        if(n>m){
            return false;
        }
        else{
            int pointer1=0;
            int pointer2=0;
            while(pointer2<m){
                if(s[pointer1]==t[pointer2]){
                    pointer1++;
                    pointer2++;
                }
                else{
                    pointer2++;
                }
                 if(pointer1>=n){return true;}
            }
        }
        return false;
    }
};