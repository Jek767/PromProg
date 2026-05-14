#include <gtest/gtest.h>
#include "data_processor.h"

// Пример теста (студенты должны дописать свои тесты)
TEST(ProcessorTest, EmptyLine) 
{
    ProcessResult res = process_line("");
    EXPECT_EQ(res.word_count, 0);
    EXPECT_EQ(res.char_count, 0);
    EXPECT_TRUE(res.longest_word.empty());
}

TEST(ProcessorTest, whitespace)
{
    ProcessResult res = process_line(" ");
    EXPECT_EQ(res.word_count, 0);
    EXPECT_EQ(res.char_count, 1);
    EXPECT_TRUE(res.longest_word.empty());
}

TEST(ProcessorTest, OneWord)
{
    ProcessResult res = process_line("test");
    EXPECT_EQ(res.word_count, 1);
    EXPECT_EQ(res.char_count, 4);
    EXPECT_TRUE(res.longest_word == "test");
}

TEST(ProcessorTest, TwoWhiteSpace)
{
    ProcessResult res = process_line(" test ");
    EXPECT_EQ(res.word_count, 1);
    EXPECT_EQ(res.char_count, 6);
    EXPECT_TRUE(res.longest_word == "test");
}

// TODO: добавить тесты для строк с одним словом,
// с несколькими словами, с ведущими/конечными пробелами и т.д.