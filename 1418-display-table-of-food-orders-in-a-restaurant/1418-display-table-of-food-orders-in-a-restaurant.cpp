class Solution {
public:
    vector<vector<string>> displayTable(vector<vector<string>>& orders) {
        vector<vector<string>> ans;
        priority_queue<pair<int, string>, vector<pair<int, string>>,
                       greater<pair<int, string>>>
            pq;
        unordered_set<string> set;

        for (int i = 0; i < orders.size(); i++) {
            string customerName = orders[i][0];
            int tableNumber = stoi(orders[i][1]);
            string foodItem = orders[i][2];

            pq.push({tableNumber, foodItem});
            set.insert(foodItem);
        }

        vector<string> col1;
        col1.push_back("Table");
        priority_queue<string, vector<string>, greater<string>> foodNames;

        for (auto key : set) {
            foodNames.push(key);
        }

        unordered_map<string, int> mp;
        int index = 1;

        while (!foodNames.empty()) {
            string foodName = foodNames.top();
            foodNames.pop();
            col1.push_back(foodName);
            mp[foodName] = index++;
        }

        ans.push_back(col1);

        while (!pq.empty()) {
            auto [tableNumber, foodItem] = pq.top();
            pq.pop();
            vector<string> col(index, "0");
            col[0] = to_string(tableNumber);
            col[mp[foodItem]] = to_string(stoi(col[mp[foodItem]]) + 1);

            while (!pq.empty() && tableNumber == pq.top().first) {
                col[mp[pq.top().second]] =
                    to_string(stoi(col[mp[pq.top().second]]) + 1);
                pq.pop();
            }
            ans.push_back(col);
        }

        return ans;
    }
};