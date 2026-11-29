class Solution {
public:
    int countSpecialIntegers(vector<int>& nums) {
        int cnt=0;
        unordered_map<int , vector<int>>mpp;
        for(int i =0;i<nums.size();i++){
            mpp[nums[i]].push_back(i);
        }
        for(auto const& [num,ind]:mpp){
            if(ind.size()==3 && ind[1]-ind[0] == ind[2]-ind[1]){
                cnt++;
            }
        }
        return cnt;
    }
};
