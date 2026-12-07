#include <gtest/gtest.h>

#include "ArdfScheduler.h"

TEST(ArdfSchedulerTest, ValidPairS) {
    ArdfScheduler scheduler(FoxType::S, ArdfMode::Sprint);
    EXPECT_TRUE(scheduler.isValid());
}

TEST(ArdfSchedulerTest, InvalidPairSClassic) {
    ArdfScheduler scheduler(FoxType::S, ArdfMode::Classic);
    EXPECT_FALSE(scheduler.isValid());
}

TEST(ArdfSchedulerTest, InvalidPairSFoxoring) {
    ArdfScheduler scheduler(FoxType::S, ArdfMode::Foxoring);
    EXPECT_FALSE(scheduler.isValid());
}

TEST(ArdfSchedulerTest, InvalidPairSShort) {
    ArdfScheduler scheduler(FoxType::S, ArdfMode::Short);
    EXPECT_FALSE(scheduler.isValid());
}

TEST(ArdfSchedulerTest, ValidPairFox1) {
    ArdfScheduler scheduler1(FoxType::Fox1, ArdfMode::Classic);
    EXPECT_TRUE(scheduler1.isValid());
    ArdfScheduler scheduler2(FoxType::Fox1, ArdfMode::Sprint);
    EXPECT_TRUE(scheduler2.isValid());
    ArdfScheduler scheduler3(FoxType::Fox1, ArdfMode::Foxoring);
    EXPECT_TRUE(scheduler3.isValid());
    ArdfScheduler scheduler4(FoxType::Fox1, ArdfMode::Short);
    EXPECT_TRUE(scheduler4.isValid());
}

TEST(ArdfSchedulerTest, ValidPairFox2) {
    ArdfScheduler scheduler1(FoxType::Fox2, ArdfMode::Classic);
    EXPECT_TRUE(scheduler1.isValid());
    ArdfScheduler scheduler2(FoxType::Fox2, ArdfMode::Sprint);
    EXPECT_TRUE(scheduler2.isValid());
    ArdfScheduler scheduler3(FoxType::Fox2, ArdfMode::Foxoring);
    EXPECT_TRUE(scheduler3.isValid());
    ArdfScheduler scheduler4(FoxType::Fox2, ArdfMode::Short);
    EXPECT_TRUE(scheduler4.isValid());
}

TEST(ArdfSchedulerTest, ValidPairFox3) {
    ArdfScheduler scheduler1(FoxType::Fox3, ArdfMode::Classic);
    EXPECT_TRUE(scheduler1.isValid());
    ArdfScheduler scheduler2(FoxType::Fox3, ArdfMode::Sprint);
    EXPECT_TRUE(scheduler2.isValid());
    ArdfScheduler scheduler3(FoxType::Fox3, ArdfMode::Foxoring);
    EXPECT_TRUE(scheduler3.isValid());
    ArdfScheduler scheduler4(FoxType::Fox3, ArdfMode::Short);
    EXPECT_TRUE(scheduler4.isValid());
}

TEST(ArdfSchedulerTest, ValidPairFox4) {
    ArdfScheduler scheduler1(FoxType::Fox4, ArdfMode::Classic);
    EXPECT_TRUE(scheduler1.isValid());
    ArdfScheduler scheduler2(FoxType::Fox4, ArdfMode::Sprint);
    EXPECT_TRUE(scheduler2.isValid());
    ArdfScheduler scheduler3(FoxType::Fox4, ArdfMode::Foxoring);
    EXPECT_TRUE(scheduler3.isValid());
    ArdfScheduler scheduler4(FoxType::Fox4, ArdfMode::Short);
    EXPECT_TRUE(scheduler4.isValid());
}

TEST(ArdfSchedulerTest, ValidPairFox5) {
    ArdfScheduler scheduler1(FoxType::Fox5, ArdfMode::Classic);
    EXPECT_TRUE(scheduler1.isValid());
    ArdfScheduler scheduler2(FoxType::Fox5, ArdfMode::Sprint);
    EXPECT_TRUE(scheduler2.isValid());
    ArdfScheduler scheduler3(FoxType::Fox5, ArdfMode::Foxoring);
    EXPECT_TRUE(scheduler3.isValid());
    ArdfScheduler scheduler4(FoxType::Fox5, ArdfMode::Short);
    EXPECT_TRUE(scheduler4.isValid());
}

TEST(ArdfSchedulerTest, ValidPairBeacon) {
    ArdfScheduler scheduler1(FoxType::Beacon, ArdfMode::Classic);
    EXPECT_TRUE(scheduler1.isValid());
    ArdfScheduler scheduler2(FoxType::Beacon, ArdfMode::Sprint);
    EXPECT_TRUE(scheduler2.isValid());
    ArdfScheduler scheduler3(FoxType::Beacon, ArdfMode::Foxoring);
    EXPECT_TRUE(scheduler3.isValid());
    ArdfScheduler scheduler4(FoxType::Beacon, ArdfMode::Short);
    EXPECT_TRUE(scheduler4.isValid());
}

TEST(ArdfSchedulerTest, CantTransmitInvalidPair) {
    ArdfScheduler scheduler(FoxType::S, ArdfMode::Classic);
    EXPECT_FALSE(scheduler.isTimeToTransmit(1, 30));
    EXPECT_FALSE(scheduler.isTimeToTransmit(0, 0));
}

TEST(ArdfSchedulerTest, TimeToTransmitFox1Classic) {
    ArdfScheduler scheduler(FoxType::Fox1, ArdfMode::Classic);
    EXPECT_TRUE(scheduler.isTimeToTransmit(0, 0));
    EXPECT_TRUE(scheduler.isTimeToTransmit(0, 59));
    EXPECT_FALSE(scheduler.isTimeToTransmit(1, 0));
    EXPECT_TRUE(scheduler.isTimeToTransmit(5, 0));
    EXPECT_FALSE(scheduler.isTimeToTransmit(6, 0));
}

TEST(ArdfSchedulerTest, TimeToTransmitFox2Classic) {
    ArdfScheduler scheduler(FoxType::Fox2, ArdfMode::Classic);
    EXPECT_TRUE(scheduler.isTimeToTransmit(1, 0));
    EXPECT_TRUE(scheduler.isTimeToTransmit(1, 59));
    EXPECT_FALSE(scheduler.isTimeToTransmit(2, 0));
}

TEST(ArdfSchedulerTest, TimeToTransmitFox3Classic) {
    ArdfScheduler scheduler(FoxType::Fox3, ArdfMode::Classic);
    EXPECT_TRUE(scheduler.isTimeToTransmit(2, 0));
    EXPECT_TRUE(scheduler.isTimeToTransmit(2, 59));
    EXPECT_FALSE(scheduler.isTimeToTransmit(3, 0));
}

TEST(ArdfSchedulerTest, TimeToTransmitFox4Classic) {
    ArdfScheduler scheduler(FoxType::Fox4, ArdfMode::Classic);
    EXPECT_TRUE(scheduler.isTimeToTransmit(3, 0));
    EXPECT_TRUE(scheduler.isTimeToTransmit(3, 59));
    EXPECT_FALSE(scheduler.isTimeToTransmit(4, 0));
}

TEST(ArdfSchedulerTest, TimeToTransmitFox5Classic) {
    ArdfScheduler scheduler(FoxType::Fox5, ArdfMode::Classic);
    EXPECT_TRUE(scheduler.isTimeToTransmit(4, 0));
    EXPECT_TRUE(scheduler.isTimeToTransmit(4, 59));
    EXPECT_FALSE(scheduler.isTimeToTransmit(5, 0));
}

TEST(ArdfSchedulerTest, TimeToTransmitFox1Sprint) {
    ArdfScheduler scheduler(FoxType::Fox1, ArdfMode::Sprint);
    EXPECT_TRUE(scheduler.isTimeToTransmit(0, 11));
    EXPECT_FALSE(scheduler.isTimeToTransmit(0, 12));
    EXPECT_TRUE(scheduler.isTimeToTransmit(1, 11));
    EXPECT_FALSE(scheduler.isTimeToTransmit(1, 12));
}

TEST(ArdfSchedulerTest, TimeToTransmitFox2Sprint) {
    ArdfScheduler scheduler(FoxType::Fox2, ArdfMode::Sprint);
    EXPECT_TRUE(scheduler.isTimeToTransmit(0, 23));
    EXPECT_FALSE(scheduler.isTimeToTransmit(0, 24));
}

TEST(ArdfSchedulerTest, TimeToTransmitFox5Sprint) {
    ArdfScheduler scheduler(FoxType::Fox5, ArdfMode::Sprint);
    EXPECT_TRUE(scheduler.isTimeToTransmit(0, 59));
    EXPECT_FALSE(scheduler.isTimeToTransmit(1, 0));
}

TEST(ArdfSchedulerTest, TimeToTransmitSSprint) {
    ArdfScheduler scheduler(FoxType::S, ArdfMode::Sprint);
    EXPECT_TRUE(scheduler.isTimeToTransmit(0, 0));
    EXPECT_TRUE(scheduler.isTimeToTransmit(0, 30));
    EXPECT_TRUE(scheduler.isTimeToTransmit(1, 0));
    EXPECT_TRUE(scheduler.isTimeToTransmit(1, 30));
}

TEST(ArdfSchedulerTest, TimeToTransmitFoxoring) {
    ArdfScheduler scheduler(FoxType::Fox1, ArdfMode::Foxoring);
    EXPECT_TRUE(scheduler.isTimeToTransmit(0, 0));
    EXPECT_TRUE(scheduler.isTimeToTransmit(1, 30));
}

TEST(ArdfSchedulerTest, TimeToTransmitBeacon) {
    ArdfScheduler scheduler(FoxType::Beacon, ArdfMode::Classic);
    EXPECT_TRUE(scheduler.isTimeToTransmit(0, 0));
    EXPECT_TRUE(scheduler.isTimeToTransmit(1, 30));
}

TEST(ArdfSchedulerTest, InvalidTime) {
    ArdfScheduler scheduler(FoxType::Beacon, ArdfMode::Classic);
    EXPECT_TRUE(scheduler.isTimeToTransmit(59, 59));
    EXPECT_FALSE(scheduler.isTimeToTransmit(60, 0));
    EXPECT_FALSE(scheduler.isTimeToTransmit(0, 60));
    EXPECT_FALSE(scheduler.isTimeToTransmit(61, 0));
    EXPECT_FALSE(scheduler.isTimeToTransmit(0, 61));
}

TEST(ArdfSchedulerTest, TimeToTransmitFox1Short) {
    ArdfScheduler scheduler(FoxType::Fox1, ArdfMode::Short);
    EXPECT_TRUE(scheduler.isTimeToTransmit(0, 29));
    EXPECT_FALSE(scheduler.isTimeToTransmit(0, 30));
    EXPECT_TRUE(scheduler.isTimeToTransmit(2, 30));
}

TEST(ArdfSchedulerTest, TimeToTransmitFox5Short) {
    ArdfScheduler scheduler(FoxType::Fox5, ArdfMode::Short);
    EXPECT_TRUE(scheduler.isTimeToTransmit(2, 29));
    EXPECT_FALSE(scheduler.isTimeToTransmit(2, 30));
}

int main(int argc, char **argv) {
    ::testing::InitGoogleTest(&argc, argv);
    return RUN_ALL_TESTS();

}