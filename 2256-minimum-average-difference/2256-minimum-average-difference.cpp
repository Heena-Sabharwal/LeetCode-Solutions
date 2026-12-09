class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int front=nums.size()-1;
        int last=0;
        // int sum_first=accumulate(nums.begin(),nums.end(),0);
        long long sum_first = accumulate(nums.begin(), nums.end(), 0LL);
        long long sum_last=0;

        int res=INT_MAX;
        int sum=INT_MAX;

        while(front>=0){
            //int abso=abs((sum_first/front)-(sum_last/last));
            long long avg_first = sum_first / (front + 1);
            long long avg_last = (last == 0) ? 0 : sum_last / last;

            long long abso = abs(avg_first - avg_last);
            if(abso <= sum){
                res = front;
                sum = abso;
            }
            // front-=1;
            // last+=1;
            // sum_first-=nums[front];
            // sum_last+=nums[front];
            sum_first -= nums[front];
            sum_last += nums[front];

            front--;
            last++;
        }
        return res;
    }
};