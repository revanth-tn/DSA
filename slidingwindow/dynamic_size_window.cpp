// Longest valid window
int longestValidWindow(const vector<int>& nums, int targetCondition) {
    int n = (int)nums.size();
    int left = 0;
    int result = 0;


    int windowState = 0;

    for (int right = 0; right < n; right++) {

        windowState += nums[right]; 

        while (conditionViolated(windowState, targetCondition)) {
   
            windowState -= nums[left];
            left++;
        }


        if (right - left + 1 > result) result = right - left + 1;
    }

    return result;
}


int shortestValidWindow(const vector<int>& nums, int targetCondition) {
    int left = 0, result = INT_MAX;
    int windowState = 0;
    for (int right = 0; right < (int)nums.size(); right++) {
        // expand: add nums[right]
        windowState += nums[right];
        while (windowIsValid(windowState, targetCondition)) {
            result = min(result, right - left + 1);
            // shrink: remove nums[left]
            windowState -= nums[left];
            left++;
        }
    }
    return result;
}
