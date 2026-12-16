class Solution {
public:
    int countTriplets(vector<int>& arr) {
        int totalTriplets = 0;
        int arraySize = arr.size();

        for (int startIndex = 0; startIndex < arraySize; ++startIndex) {
            int xorSum = arr[startIndex];
          
            for (int endIndex = startIndex + 1; endIndex < arraySize; ++endIndex) {
                xorSum ^= arr[endIndex];
                if (xorSum == 0) {
                    totalTriplets += endIndex - startIndex;
                }
            }
        }
      
        return totalTriplets;
    }
};
