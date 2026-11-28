class Solution {
public:
    int maximumSaleItems(vector<vector<int>>& items, int budget) {
        int n = items.size();
        int cheapest = INT_MAX;
        int max_factor = 0;
        for (const auto& it : items) {
            cheapest = min(cheapest, it[1]);
            max_factor = max(max_factor, it[0]);
        }
        vector<int> freq(max_factor + 1, 0);
        for (const auto& it : items) {
            freq[it[0]]++;
        }
        vector<int> multiples(max_factor + 1, 0);
        for (int i = 1; i <= max_factor; i++) {
            if (freq[i] > 0) {
                for (int j = i; j <= max_factor; j += i) {
                    multiples[i] += freq[j];
                }
                multiples[i]--;
            }
        }
        map<long long, long long> cost_count;
        for (const auto& it : items) {
            long long cost = it[1];
            long long count = multiples[it[0]];
            if (count > 0 && cost <= 2LL * cheapest) {
                cost_count[cost] += count;
            }
        }
        long long total = 0;
        long long b = budget;
        for (auto& [cost, count] : cost_count) {
            long long take = min(count, b / cost);
            total += 2LL * take;
            b -= take * cost;
        }
        total += b / cheapest;
        return (int)total;
    }
};