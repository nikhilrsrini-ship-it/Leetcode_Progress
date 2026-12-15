class Solution {
    public boolean containsNearbyDuplicate(int[] nums, int k) {
        Map<Integer, Integer> track = new HashMap<>();
        int n = nums.length;
        for(int i = 0;i<n;i++){
            if(track.containsKey(nums[i]) && (i - track.get(nums[i])) <= k)
                return true;
            track.put(nums[i],i);
        }
        return false;
    }
}