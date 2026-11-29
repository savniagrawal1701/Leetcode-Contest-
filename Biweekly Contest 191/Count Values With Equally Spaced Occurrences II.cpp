class Solution {
public:
    int countSpecialIntegers(vector<int>& nums) {
        int cnt=0;
        unordered_map<int , vector<int>>mpp;
        for(int i =0;i<nums.size();i++){
            mpp[nums[i]].push_back(i);
        }
        for(auto const& [num,ind]:mpp){
            if (ind.size() < 3) continue;
            bool ok = true;
            for (int i = 2; i < ind.size(); i++) {
                if (ind[i] - ind[i-1] != ind[1] - ind[0]) ok = false;
            }
            if (ok) cnt++;
        }
        return cnt;
    }
};
