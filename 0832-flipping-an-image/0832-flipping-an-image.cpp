class Solution {
public:
    vector<vector<int>> flipAndInvertImage(vector<vector<int>>& image) {
        int m = image.size(), n = image[0].size();

        for (int i = 0; i < m; i++) {
            int first = 0, last = n - 1;

            while(first<=last){
                int dummy = !image[i][first];
                image[i][first]=!image[i][last];
                image[i][last]= dummy;
                first++,last--;
            }
        }

        return image;
    }
};