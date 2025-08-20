#include <common.h>
#include <gtest/gtest.h>

TEST (copy, first)
{
    EXPECT_EQ (true, copying());
}

TEST (copy, Second)
{
    EXPECT_EQ (true, copy((uint8 *)"22"));
}

