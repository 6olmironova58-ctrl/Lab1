#include <gtest/gtest.h>
#include "../include/gcd.h"

TEST(GCDTest, Basic) {
    EXPECT_EQ(gcd(12, 18), 6);
    EXPECT_EQ(gcd(18, 12), 6);
    EXPECT_EQ(gcd(17, 13), 1);
    EXPECT_EQ(gcd(100, 10), 10);
}

TEST(GCDTest, Equal) {
    EXPECT_EQ(gcd(5, 5), 5);
    EXPECT_EQ(gcd(100, 100), 100);
}

TEST(GCDTest, Zery) {
    EXPECT_EQ(gcd(0, 5), 0);
    EXPECT_EQ(gcd(5, 0), 0);
    EXPECT_EQ(gcd(0, 0), 0);

}

int main(int argc, char **argv) {
    ::testing::InitGoogleTest(&argc, argv);
    return RUN_ALL_TESTS();
}