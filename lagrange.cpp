#include <bits/stdc++.h>
using namespace std;

// Convert single character to integer
int charToDigit(char c) {
    if(c >= '0' && c <= '9') return c - '0';
    if(c >= 'a' && c <= 'z') return c - 'a' + 10;
    if(c >= 'A' && c <= 'Z') return c - 'A' + 10;
    return 0;
}

// Multiply a big number string by small integer
string multiply(string num, int base) {
    string result = "";
    int carry = 0;
    for(int i = num.size()-1; i >= 0; i--) {
        int prod = (num[i]-'0')*base + carry;
        result.push_back((prod%10)+'0');
        carry = prod/10;
    }
    while(carry) {
        result.push_back((carry%10)+'0');
        carry /= 10;
    }
    reverse(result.begin(), result.end());
    return result;
}

// Add small integer to big number string
string add(string num, int value) {
    string result = "";
    int carry = value;
    for(int i = num.size()-1; i >=0; i--) {
        int sum = (num[i]-'0') + carry;
        result.push_back((sum%10)+'0');
        carry = sum/10;
    }
    while(carry) {
        result.push_back((carry%10)+'0');
        carry /= 10;
    }
    reverse(result.begin(), result.end());
    return result;
}

// Convert number in any base to decimal as string
string baseToDecimal(string value, int base) {
    string decimal = "0";
    for(char c : value) {
        int digit = charToDigit(c);
        decimal = multiply(decimal, base);
        decimal = add(decimal, digit);
    }
    return decimal;
}

int main() {
    // Example input: you can change this array for any test case
    vector<pair<int,string>> data = {
        {6,"13444211440455345511"},
        {15,"aed7015a346d63"},
        {15,"6aeeb69631c227c"},
        {16,"e1b5e05623d881f"},
        {8,"316034514573652620673"},
        {3,"2122212201122002221120200210011020220200"},
        {3,"20120221122211000100210021102001201112121"},
        {6,"20220554335330240002224253"},
        {12,"45153788322a1255483"},
        {7,"1101613130313526312514143"}
    };

    // Convert and print decimal values
    for(int i=0;i<data.size();i++){
        string dec = baseToDecimal(data[i].second, data[i].first);
        cout << dec << endl; // ready-to-copy format for Google Form
    }

    return 0;
}