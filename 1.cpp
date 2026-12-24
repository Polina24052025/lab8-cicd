#include "1.h"
#include <algorithm>
#include <string>

void sort(int mas[], int n) {
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - i - 1; j++) {
            if (mas[j] > mas[j + 1]) {
                int buf = mas[j];
                mas[j] = mas[j + 1];
                mas[j + 1] = buf;
            }
        }
    }
}

string palin(string s) {
    string s1 = s;
    reverse(s1.begin(), s1.end());
    for (int i = 0; i < (int)s.size(); i++) {
        if (s[i] != s1[i]) {
            return "Не является палиндромом";
        }
    }
    return "Является палиндромом";
}

int f(int n) {
    if (n < 0) {
        return -1;
    }
    if (n > 12) {
        return -1;
    }
    int otv = 1;
    for (int i = 1; i <= n; i++) {
        otv = otv * i;
    }
    return otv;
}

int fibonacci(int n) {
    if (n < 0) return -1;
    if (n <= 1) return n;
    int a = 0, b = 1;
    for (int i = 2; i <= n; i++) {
        int c = a + b;
        a = b;
        b = c;
    }
    return b;
}

int poisk(string stroka, string slovo) {
    size_t pos = stroka.find(slovo);
    if (pos != string::npos) {
        return (int)pos;
    } else {
        return -1;
    }
}

string prost(int n) {
    if (n < 0) return "Ошибка";
    if (n < 2) return "Не является простым";
    int del = 0;
    for (int i = 1; i <= n; i++) {
        if (n % i == 0) {
            del += 1;
        }
    }
    if (del == 2) {
        return "Является простым";
    } else {
        return "Не является простым";
    }
}

int reverseNumber(int x) {
    long long result = 0;
    while (x != 0) {
        int digit = x % 10;
        x /= 10;
        result = result * 10 + digit;
    }
    if (result >= -2147483648LL && result <= 2147483647LL) {
        return (int)result;
    } else {
        return 0;
    }
}

string rim(int num) {
    if (num <= 0 || num > 3999) return "Ошибка";
    int znach[] = {1000, 900, 500, 400, 100, 90, 50, 40, 10, 9, 5, 4, 1};
    string sim[] = {"M", "CM", "D", "CD", "C", "XC", "L", "XL", "X", "IX", "V", "IV", "I"};
    string result = "";
    for (int i = 0; i < 13; i++) {
        while (num >= znach[i]) {
            result += sim[i];
            num -= znach[i];
        }
    }
    return result;
}
