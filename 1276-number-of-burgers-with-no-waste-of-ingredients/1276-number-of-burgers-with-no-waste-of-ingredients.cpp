class Solution {
public:
    vector<int> numOfBurgers(int tomatoSlices, int cheeseSlices) {
        if (tomatoSlices % 2 != 0 || tomatoSlices < cheeseSlices)
            return vector<int>{};

        long long X = 0, Y = 0;
        X  =(tomatoSlices-(2*cheeseSlices))/2;
        Y=(cheeseSlices-X);

        if(floor(X)!=X|| floor(Y)!=Y|| X<0 ||Y<0) return vector<int>{};

        return vector<int>{(int)X,(int)Y};
    }
};