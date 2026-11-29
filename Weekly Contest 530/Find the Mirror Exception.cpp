class Solution {
public:
    long long mirrorimg(int a ){
    long long rev=0;
        while(a>0){
            rev=rev*10+(a%10);
            a/=10;
        }
        return rev;
    }
    int findMirrorException(vector<int>& nums) {
        int n =nums.size();
        unordered_set<int>s;
        for(int i =0;i<n;i++){
            s.insert(nums[i]);
        }

        for(int i =0;i<n;i++){
            if(s.find(mirrorimg(nums[i]))!=s.end()){
                continue;
            }else{
                return nums[i];
            }
        }
        return -1;
    }
};
