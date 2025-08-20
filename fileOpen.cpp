#include <common.h>
#include <gtest/gtest.h>


TEST (file, first)
{
    ASSERT_EQ (true, fileOperationOpen());
}

TEST (file, Second)
{
    FILE *ppstFile = fopen(FILENAME, MODE);
    ASSERT_EQ (true, fileOperationClose(ppstFile));
}

TEST (file, Third)
{
    EXPECT_FALSE (fileOperationClose(NULL));
}
