#include <gtest/gtest.h>
#include "trapezia.h"
#include "romb.h"
#include "fiveugol.h"
#include "array.h"

#include <cmath>
#define M_PI 3.14159265358979323846

TEST(TrapeziaTest, ConstrAndArea) {
    Trapezia t(3.0, 4.0, 5.0);
    double expected_area = 0.5 * (3.0 + 4.0) * 5.0;
    EXPECT_DOUBLE_EQ(static_cast<double>(t), expected_area);
}

TEST(TrapeziaTest, Equal) {
    Trapezia t1(3.0, 4.0, 5.0);
    Trapezia t2(3.0, 4.0, 5.0);
    Trapezia t3(2.0, 4.0, 5.0);
    EXPECT_TRUE(t1 == t2);
    EXPECT_FALSE(t1 == t3);
}

TEST(RombTest, ConstrAndArea) {
    Romb r(4.0, 5.0);
    double expected_area = 0.5 * 4.0 * 5.0;
    EXPECT_DOUBLE_EQ(static_cast<double>(r), expected_area);
}

TEST(RombTest, Equal) {
    Romb r1(4.0, 5.0);
    Romb r2(4.0, 5.0);
    Romb r3(3.0, 5.0);
    EXPECT_TRUE(r1 == r2);
    EXPECT_FALSE(r1 == r3);
}

TEST(FiveugolTest, ConstrAndArea) {
    Fiveugol u(2.0);
    double expected_area = (5.0 / 4.0) * 2.0 * 2.0 / tan(M_PI / 5.0);
    EXPECT_DOUBLE_EQ(static_cast<double>(u), expected_area);
}

TEST(FiveugolTest, Equal) {
    Fiveugol u1(2.0);
    Fiveugol u2(2.0);
    Fiveugol u3(3.0);
    EXPECT_TRUE(u1 == u2);
    EXPECT_FALSE(u1 == u3);
}

TEST(FigureTest, Center) {
    Trapezia t(3.0, 4.0, 5.0);
    double x, y;
    t.get_center(x, y);
    EXPECT_DOUBLE_EQ(x, (3.0 + 4.0)/4.0);
    EXPECT_DOUBLE_EQ(y, 5.0/2.0);

    Romb r(4.0, 5.0);
    r.get_center(x, y);
    EXPECT_DOUBLE_EQ(x, 0.0);
    EXPECT_DOUBLE_EQ(y, 0.0);

    Fiveugol u(2.0);
    u.get_center(x, y);
    EXPECT_DOUBLE_EQ(x, 0.0);
    EXPECT_DOUBLE_EQ(y, 0.0);
}


TEST(ArrayTest, RemoveByIndex) {
    Array arr;
    Trapezia* t = new Trapezia(3.0, 4.0, 5.0);
    Romb* r = new Romb(4.0, 5.0);
    Fiveugol* u = new Fiveugol(2.0);

    arr.Add(t);
    arr.Add(r);
    arr.Add(u);
    EXPECT_EQ(arr.GetSize(), 3);
    arr.Remove(1);
    EXPECT_EQ(arr.GetSize(), 2);

    double total = arr.Sum_area();
    double expected_total = static_cast<double>(*t) + static_cast<double>(*u);
    EXPECT_DOUBLE_EQ(total, expected_total);
}




int main(int argc, char **argv) {
    ::testing::InitGoogleTest(&argc, argv);
    return RUN_ALL_TESTS();
}
