class Solution {
public:
    int calPoints(vector<string>& operations) {
        stack<int> store;
        vector<int> temp;

        for (int i = 0; i < operations.size(); i++) {
            if (operations[i] != "+" && operations[i] != "D" && operations[i] != "C") {
                store.push(stoi(operations[i]));
            } else if (operations[i] == "+" && store.size() >= 2) {
                int count = 0;
                int sum = 0;

                while (!store.empty() && count < 2) {
                    int val = store.top();
                    temp.push_back(val);
                    sum += val;
                    store.pop();
                    count++;
                }
                reverse(temp.begin(),temp.end());
                for (int val : temp) {
                    store.push(val);
                }

                store.push(sum);
                temp.clear();
            } else if (operations[i] == "D" && store.size() >= 1) {
                int val = store.top() * 2;
                store.push(val);
            } else if (operations[i] == "C" && !store.empty()) {
                store.pop();
            }
        }

        int result = 0;
        while (!store.empty()) {
            result += store.top();
            store.pop();
        }

        return result;
    }
};
