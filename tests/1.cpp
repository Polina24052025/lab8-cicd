#include <gtest/gtest.h>
#include "1.h"

//сортировка
TEST(SortTest, SortsRegularArray) {
    int mas[] = {5, 2, 8, 1, 9};
    sort(mas, 5);
    EXPECT_EQ(mas[0], 1);
    EXPECT_EQ(mas[4], 9);
}
TEST(SortTest, NegativeNumbers) {
    int mas[] = {-3, -1, -7, -2};
    sort(mas, 4);
    EXPECT_EQ(mas[0], -7);
    EXPECT_EQ(mas[3], -1);
}
TEST(SortTest, SingleElement) {
    int mas[] = {42};
    sort(mas, 1);
    EXPECT_EQ(mas[0], 42);
}
TEST(SortTest, LargeNumbers) {
    int mas[] = {2000000000, 1000000000, 1500000000};
    sort(mas, 3);
    EXPECT_EQ(mas[0], 1000000000);
    EXPECT_EQ(mas[2], 2000000000);
}

//палиндром
TEST(PalinTest, SimplePalindrome) {
    EXPECT_EQ(palin("level"), "Является палиндромом");
}
TEST(PalinTest, SimpleNotPalindrome) {
    EXPECT_EQ(palin("hello"), "Не является палиндромом");
}
TEST(PalinTest, SingleChar) {
    EXPECT_EQ(palin("a"), "Является палиндромом");
}
TEST(PalinTest, EmptyString) {
    EXPECT_EQ(palin(""), "Является палиндромом");
}

//факториал
TEST(FactorialTest, Zero) {
    EXPECT_EQ(f(0), 1);
}
TEST(FactorialTest, Five) {
    EXPECT_EQ(f(5), 120);
}
TEST(FactorialTest, Negative) {
    EXPECT_EQ(f(-5), -1);
}
TEST(FactorialTest, Overflow) {
    EXPECT_EQ(f(20), -1);
}

//фибоначи
TEST(FibonacciTest, Zero) {
    EXPECT_EQ(fibonacci(0), 0);
}
TEST(FibonacciTest, One) {
    EXPECT_EQ(fibonacci(1), 1);
}
TEST(FibonacciTest, Ten) {
    EXPECT_EQ(fibonacci(10), 55);
}
TEST(FibonacciTest, Min) {
    EXPECT_EQ(fibonacci(-20), -1);
}

//поиск
TEST(PoiskTest, FoundAtStart) {
    EXPECT_EQ(poisk("privetmir", "privet"), 0);
}
TEST(PoiskTest, FoundInMiddle) {
    EXPECT_EQ(poisk("privetmir", "vet"), 3);
}
TEST(PoiskTest, NotFound) {
    EXPECT_EQ(poisk("privet", "xyz"), -1);
}
TEST(PoiskTest, LongString) {
    string big(10000, 'a');
    big += "findme";
    EXPECT_EQ(poisk(big, "findme"), 10000);
}

//простое_число
TEST(ProstTest, SevenIsPrime) {
    EXPECT_EQ(prost(7), "Является простым");
}
TEST(ProstTest, FourIsNotPrime) {
    EXPECT_EQ(prost(4), "Не является простым");
}
TEST(ProstTest, LargePrime) {
    EXPECT_EQ(prost(9973), "Является простым");
}
TEST(ProstTest, MinIsPrime) {
    EXPECT_EQ(prost(-2), "Ошибка");
}

//переворот
TEST(ReverseNumberTest, PositiveNumber) {
    EXPECT_EQ(reverseNumber(123), 321);
}
TEST(ReverseNumberTest, NegativeNumber) {
    EXPECT_EQ(reverseNumber(-123), -321);
}
TEST(ReverseNumberTest, SingleDigit) {
    EXPECT_EQ(reverseNumber(7), 7);
}
TEST(ReverseNumberTest, LargeNumber) {
    EXPECT_EQ(reverseNumber(123456789), 987654321);
}

//римское число
TEST(RimTest, Min) {
    EXPECT_EQ(rim(-1), "Ошибка");
}
TEST(RimTest, Max) {
    EXPECT_EQ(rim(4001), "Ошибка");
}
TEST(RimTest, Ten) {
    EXPECT_EQ(rim(10), "X");
}
TEST(RimTest, LargeNumber) {
    EXPECT_EQ(rim(3999), "MMMCMXCIX");
}