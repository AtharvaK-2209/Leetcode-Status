class Solution {
public:
    int maxSubArray(vector<int>& nums) {
        int n = nums.size();
        int maxSum = nums[0];
        
        // Brute Force Approach : Calculate maxSum for every possible subarray at index i
        // for(int i = 0; i< n; i++){
        //     int currentSum = 0;
        //     for( int j = i ; j < n ;j++){
        //         currentSum += nums[j];

        //         maxSum = max(maxSum, currentSum);
        //     }
        // }

        // Optimal Approach : Kdane's Algorithm
        long long currentSum = nums[0];

        for (int index = 1; index < n; index++) {
            currentSum = max(
                (long long) nums[index],
                currentSum + nums[index]
            );
            if (currentSum > maxSum) {
                maxSum = currentSum;
            }
        }
        return maxSum;
    }
};