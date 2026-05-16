#include <gtest/gtest.h>
#include "data_processor.h"

// Пример теста 
TEST(ProcessorTest, EmptyLine) {
    ProcessResult res = process_line("");
    EXPECT_EQ(res.word_count, 0);
    EXPECT_EQ(res.char_count, 0);
    EXPECT_TRUE(res.longest_word.empty());
}

TEST(ProcessorTest, SingleWord) {
    ProcessResult res = process_line("Hello");
    EXPECT_EQ(res.word_count, 1);
    EXPECT_EQ(res.char_count, 5);
    EXPECT_EQ(res.longest_word, "Hello");
}

TEST(ProcessorTest, MultipleWords) {
    ProcessResult res = process_line("The quick brown fox");
    EXPECT_EQ(res.word_count, 4);
    EXPECT_EQ(res.char_count, 19);
    EXPECT_EQ(res.longest_word, "quick"); // "quick" и "brown" по 5 букв, берём первое
}

TEST(ProcessorTest, LeadingTrailingSpaces) {
    ProcessResult res = process_line("   hello   world   ");
    EXPECT_EQ(res.word_count, 2);
    EXPECT_EQ(res.char_count, 19);
    EXPECT_EQ(res.longest_word, "hello"); // hello и world по 5 букв
}