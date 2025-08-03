#include <gtest/gtest.h>
#include "../buffer.h"

using namespace embeddedshell;

TEST(BufferTest, ResetClearsBuffer) {
    Buffer buffer;
    buffer.addData('A');
    buffer.reset();
    uint8_t out[1];
    EXPECT_FALSE(buffer.getData(out, 1));
}

TEST(BufferTest, AddDataAndGetData) {
    Buffer buffer;
    buffer.reset();
    EXPECT_TRUE(buffer.addData('X'));
    uint8_t out[1];
    EXPECT_TRUE(buffer.getData(out, 1));
    EXPECT_EQ(out[0], 'X');
}

TEST(BufferTest, BufferFull) {
    Buffer buffer;
    buffer.reset();
    for (int i = 0; i < SIZE_OF_BUFFER; ++i) {
        EXPECT_TRUE(buffer.addData('A'));
    }
    EXPECT_FALSE(buffer.addData('B'));
}

TEST(BufferTest, FlagDetected) {
    Buffer buffer;
    buffer.reset();
    buffer.addData('A');
    buffer.addData('B');
    buffer.addData('\n');
    uint16_t idx = 0;
    EXPECT_TRUE(buffer.flagDetected('\n', idx));
    EXPECT_EQ(idx, 2);
}

TEST(BufferTest, FlagNotDetected) {
    Buffer buffer;
    buffer.reset();
    buffer.addData('A');
    buffer.addData('B');
    uint16_t idx = 0;
    EXPECT_FALSE(buffer.flagDetected('\n', idx));
}

TEST(BufferTest, GetDataInvalidLength) {
    Buffer buffer;
    buffer.reset();
    buffer.addData('A');
    uint8_t out[2];
    EXPECT_FALSE(buffer.getData(out, 2));
}
