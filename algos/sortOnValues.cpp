unordered_map<string, int> mp = {
        {"apple", 3}, {"banana", 1}, {"cherry", 2}
    };
    vector<pair<string, int>> vec(mp.begin(), mp.end());

    sort(vec.begin(), vec.end(), 
        [](const auto &a, const auto &b) {
            return a.second < b.second;
        });

