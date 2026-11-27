#include <gtest/gtest.h>

#include "MorseEncoder.h"

TEST(MorseEncoderTest, EncodesFox1asMOE) {
    MorseEncoder encoder(FoxType::Fox1);
    EXPECT_STREQ(encoder.encode(), "-- --- .");
}

TEST(MorseEncoderTest, EncodesFox2asMOI) {
    MorseEncoder encoder(FoxType::Fox2);
    EXPECT_STREQ(encoder.encode(), "-- --- ..");
}

TEST(MorseEncoderTest, EncodesFox3asMOS) {
    MorseEncoder encoder(FoxType::Fox3);
    EXPECT_STREQ(encoder.encode(), "-- --- ...");
}

TEST(MorseEncoderTest, EncodesFox4asMOH) {
    MorseEncoder encoder(FoxType::Fox4);
    EXPECT_STREQ(encoder.encode(), "-- --- ....");
}

TEST(MorseEncoderTest, EncodesFox5asMO5) {
    MorseEncoder encoder(FoxType::Fox5);
    EXPECT_STREQ(encoder.encode(), "-- --- .....");
}

TEST(MorseEncoderTest, EncodesSasS) {
    MorseEncoder encoder(FoxType::S);
    EXPECT_STREQ(encoder.encode(), "...");
}

TEST(MorseEncoderTest, EncodesBeacon_asMO) {
    MorseEncoder encoder(FoxType::Beacon);
    EXPECT_STREQ(encoder.encode(), "-- ---");
}

TEST(MorseEncoderTest, ReturnsEmptyStringForInvalidFoxType) {
    MorseEncoder encoder(static_cast<FoxType>(99));
    EXPECT_STREQ(encoder.encode(), "");
}

int main(int argc, char **argv) {
    ::testing::InitGoogleTest(&argc, argv);
    return RUN_ALL_TESTS();
}