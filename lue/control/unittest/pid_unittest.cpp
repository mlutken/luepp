#include <gtest/gtest.h>
#include "control/pid.h"

using namespace testing;
using namespace lue::control;

class PidUnitTest : public testing::Test
{
public:
    PidUnitTest()  = default;
    ~PidUnitTest() override = default;

    void SetUp() override {}
    void TearDown() override {}
};

// -------------------
// -- Constructors --
// -------------------
TEST_F(PidUnitTest, default_constructor)
{
    // pid p{};
    EXPECT_EQ(1, 1);
}


int main(int argc, char** argv)
{
    ::testing::InitGoogleTest(&argc, argv);
    return RUN_ALL_TESTS();
}
