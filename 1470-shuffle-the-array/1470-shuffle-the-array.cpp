class Solution {
public:
    vector<int> shuffle(vector<int>& nums, int n) {
        // First half of the array is stored at even index and 2nd half of the array is stored at odd index create a temp array and insert element accordingly

        vector<int> temp(nums.size());
        int oddIDX = 1;
        int evenIDX = 0;
        for(int i = 0 ; i < n  ; i++ ){
            temp[evenIDX] = nums[i];
            evenIDX += 2;
        }
        for(int i = n  ; i < 2*n ; i++ ){
            temp[oddIDX] = nums[i];
            oddIDX += 2;
        }   
        return temp;
    }
};