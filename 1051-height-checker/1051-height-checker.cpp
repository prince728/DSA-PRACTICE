class Solution {
public:
    vector<int> bubbleSort(vector<int>arr) {
        int n = arr.size();
        for (int i = 0; i < n; i++) {
            bool swapped = false;
            for (int j = 0; j < n - i - 1; j++) {
                if (arr[j] > arr[j + 1]) {
                    swap(arr[j], arr[j + 1]);
                    swapped = true;
                }
            }
            if (!swapped) {
                break;
            }
        }
        return arr;
    }

    int heightChecker(vector<int>& heights) {
        int ans = 0;
        vector<int> expected = bubbleSort(heights);

        for (int i = 0; i < heights.size(); i++) {
            if (expected[i] != heights[i])
                ans++;
        }

        return ans;
    }
};