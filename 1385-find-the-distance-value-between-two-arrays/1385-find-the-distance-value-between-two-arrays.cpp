class Solution {
public:
    int findTheDistanceValue(vector<int>& arr1, vector<int>& arr2, int d) {
        int minElem = 1001, maxElem = -1001, ans = 0;

        sort(arr2.begin(), arr2.end());

        for (auto& elem : arr1) {
            int first = 0, last = arr2.size() - 1;bool found=0;

            while (first <= last) {
                int mid = first + (last - first) / 2;
                if (abs(arr2[mid] - elem) <= d){
                    found=1;
                    break;

                }
                else if (arr2[mid] > elem)
                    last = mid - 1;
                else
                    first = mid +1;
            }
            if (!found)
                ans++;
        }

        return ans;
    }
};