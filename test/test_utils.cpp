#include <unity.h>
#include "Utils.h"

// Mock for Utils::Print since it uses Serial
void Utils::Print(const char *s8_Text, const char *s8_LF)
{
    // No-op for tests
}

void test_XorDataBlock(void)
{
    byte input[4] = {0x00, 0xFF, 0xAA, 0x55};
    byte key[4] = {0xFF, 0xFF, 0x00, 0x00};
    byte expected[4] = {0xFF, 0x00, 0xAA, 0x55};
    byte output[4];

    Utils::XorDataBlock(output, input, key, 4);

    TEST_ASSERT_EQUAL_HEX8_ARRAY(expected, output, 4);
}

void test_XorDataBlock_InPlace(void)
{
    byte data[4] = {0x00, 0xFF, 0xAA, 0x55};
    byte key[4] = {0xFF, 0xFF, 0x00, 0x00};
    byte expected[4] = {0xFF, 0x00, 0xAA, 0x55};

    Utils::XorDataBlock(data, key, 4);

    TEST_ASSERT_EQUAL_HEX8_ARRAY(expected, data, 4);
}

void setup()
{
    UNITY_BEGIN();
    RUN_TEST(test_XorDataBlock);
    RUN_TEST(test_XorDataBlock_InPlace);
    UNITY_END();
}

void loop()
{
}
