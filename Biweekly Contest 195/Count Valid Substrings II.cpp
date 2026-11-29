class Solution {
public:
    long long countValidSubstrings(string s) {
       long long ans=0;
        int l=0;
        int lasta=-1;
        int maxab=-1;
        for(int r=0;r<s.size();r++){
            if(s[r]=='a'){
                lasta=r;
            }else if (s[r]=='b'){
                maxab=max(maxab,lasta);
            }else if(s[r]=='c'){
                if(maxab>=l){
                    l=maxab+1;
                }
            }
            ans+=(r-l+1);
        }
        return ans;
    }
};
