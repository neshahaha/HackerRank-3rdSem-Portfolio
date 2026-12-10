string timeConversion(string s) {
    int h = stoi(s.substr(0, 2));

    if (s.substr(8, 2) == "AM" && h == 12) h = 0;
    else if (s.substr(8, 2) == "PM" && h != 12) h += 12;

    string result = to_string(h);
    if (h < 10) result = "0" + result;

    return result + s.substr(2, 6);
}
