class Solution {
public:
    int countNonMinimum(vector<int>& nums) {
        
       if (nums.empty()) return 0;

      
        int minimum = nums[0];
        for (int num : nums) {
            minimum = min(minimum, num);
        }

        int countNonMin = 0;
        for (int num : nums) {
            if (num != minimum) {
                countNonMin++;
            }
        }

       
        return countNonMin;
        
    }
};
// meow 