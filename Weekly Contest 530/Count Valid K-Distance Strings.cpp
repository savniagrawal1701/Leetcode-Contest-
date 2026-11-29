class Solution {
public:
    int countValidStrings(int n, int k) {
        //0 1 3 
        //0 is not equal to 1 ....1 is not equal to 2 
        long long ans=1;
        int mod = 1e9+7;
        unordered_set<int> s;
        for(int i =0;i<n;i++){
            if(i+k<n){
            s.insert(i+k);
        }}
        for(int i =0;i<n;i++){
            if(s.find(i)!=s.end()){
                ans=(ans*25)%mod;
            }else{
                ans=(ans*26)%mod;
            }
        }
        return ans;
    }
};
