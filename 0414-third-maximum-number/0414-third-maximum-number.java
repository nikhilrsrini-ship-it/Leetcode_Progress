class Solution {
    public int thirdMax(int[] nums) {
        Arrays.sort(nums);
        int check = 3;
        for(int i = nums.length - 1 ;i>=0;i--){
            if(i<nums.length-1 && nums[i]==nums[i+1])
                continue;
            check--;
            if(check == 0) return nums[i];
        }
        return nums[nums.length-1];
    }
}