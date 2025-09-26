#include <gtest/gtest.h>
#include "bin.h"

TEST(BinaryTest, Test1) {
    int* result = to_bin(1);
    
    for (int i = 0; i < 31; i++) {
        EXPECT_EQ(result[i], 0) << "Bit at position " << i << " should be 0 for number 1";
    }
    EXPECT_EQ(result[31], 1) << "Last bit should be 1 for number 1";
}

TEST(BinaryTest, Test2) {
    int* result = to_bin(0);
    
    for (int i = 0; i < 32; i++) {
        EXPECT_EQ(result[i], 0) << "Bit at position " << i << " should be 0 for number 0";
    }
}

TEST(BinaryTest, Test3) {
    int* result = to_bin(2);
    EXPECT_EQ(result[30], 1) << "Second bit should be 1 for number 2";
    EXPECT_EQ(result[31], 0) << "Last bit should be 0 for number 2";
}

TEST(BinaryTest, Test4) {
    int* result = to_bin(255);
    
    for (int i = 24; i < 32; i++) {
        EXPECT_EQ(result[i], 1) << "Bit at position " << i << " should be 1 for number 255";
    }
}

TEST(BinaryTest, Test5) {
    int* result = to_bin(123);
    EXPECT_EQ(result[25], 1);
    EXPECT_EQ(result[26], 1);
    EXPECT_EQ(result[31], 1);
}