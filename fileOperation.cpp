#include <common.h>
#include <gtest/gtest.h>

//************ 
TEST (copy, first)
{
    EXPECT_EQ (true, copying());
}

TEST (copy, Second)
{
    EXPECT_EQ (true, (uint8 *)copy("22"));
}

//************
// TEST (file, first)
// {
//     ASSERT_EQ (true, fileOperationOpen());
// }

// TEST (file, Second)
// {
//     FILE *ppstFile = fopen(FILENAME, MODE);
//     ASSERT_EQ (NULL, fclose(ppstFile));
// }