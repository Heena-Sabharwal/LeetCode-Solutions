class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        unordered_map<int,int>numtoindex;
        //unordered_map<int,int>indextonum;

        for(int i=0;i<nums.size();i++){
            numtoindex[nums[i]]=i;
            //indextonum[i]=nums[i];
        }

        for(int i=0;i<operations.size();i++){
            int index=numtoindex[operations[i][0]];
            nums[index]=operations[i][1];
            numtoindex[operations[i][1]]=index;
        }

        return nums;
    }
};