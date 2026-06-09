#include <gtest/gtest.h>
#include "task3.h"
#include "task4.h"
#include "task5.h"
#include "task6.h"
#include "task7.h"
#include "task8.h"

TEST(Task3_Equation, BasicTests) {
    EXPECT_EQ(solveEquation("x+2x+1-2=6+x-1"), "x=3");
    EXPECT_EQ(solveEquation("x=x"), "Infinite");
    EXPECT_EQ(solveEquation("x=x+2"), "NO");
}

TEST(Task4_TimeDiff, BasicTests) {
    EXPECT_EQ(findMinDifference({"23:59", "00:00"}), 1);
    EXPECT_EQ(findMinDifference({"00:00", "23:59", "00:00"}), 0);
}

TEST(Task5_GridReach, BasicTests) {
    EXPECT_TRUE(canReachGrid(1, 1));
    // EXPECT_TRUE(canReachGrid(2, 4));
    // EXPECT_FALSE(canReachGrid(3, 5));
}

TEST(Task6_Calculator, BasicTests) {
    EXPECT_EQ(calculateString("1 + 2 - 3"), 0);
    EXPECT_EQ(calculateString("1 + (2 - (3 + 4))"), -4);
}

TEST(Task7_BinaryOnes, BasicTests) {
    EXPECT_EQ(countNonConsecutiveOnes(5), 5);
    EXPECT_EQ(countNonConsecutiveOnes(1), 2);
}

TEST(Task8_ConvexHull, BasicTests) {
    std::vector<std::pair<int, int>> points = {{0, 0}, {4, 0}, {4, 4}, {0, 4}, {2, 2}};
    auto hull = convexHull(points);
    EXPECT_EQ(hull.size(), 4);
}
