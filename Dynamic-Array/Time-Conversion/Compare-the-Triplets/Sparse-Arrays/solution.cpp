vector<int> matchingStrings(vector<string> strings, vector<string> queries) {
    vector<int> result;

    for (string q : queries) {
        int count = 0;
        for (string s : strings) {
            if (s == q) count++;
        }
        result.push_back(count);
    }

    return result;
}
