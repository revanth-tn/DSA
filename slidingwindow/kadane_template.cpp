long long kadane(const vector<int>& nums) {
    long long cur = nums[0];
    long long best = nums[0];

    for (size_t i = 1; i < nums.size(); ++i) {
        cur = max<long long>(nums[i], cur + nums[i]);
        best = max(best, cur);
    }
    return best;
}
