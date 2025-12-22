#include <Arduino.h>
#include <unity.h>
#include "helpers.esp"

void test_printIP(void)
{
    IPAddress ip(192, 168, 1, 1);
    String expected = "192.168.1.1";
    TEST_ASSERT_EQUAL_STRING(expected.c_str(), printIP(ip).c_str());
}

void test_parseBytes(void)
{
    const char *macStr = "AA:BB:CC:DD:EE:FF";
    byte expected[6] = {0xAA, 0xBB, 0xCC, 0xDD, 0xEE, 0xFF};
    byte actual[6];

    parseBytes(macStr, ':', actual, 6, 16);

    TEST_ASSERT_EQUAL_HEX8_ARRAY(expected, actual, 6);
}

void setup()
{
    delay(2000);
    UNITY_BEGIN();
    RUN_TEST(test_printIP);
    RUN_TEST(test_parseBytes);
    UNITY_END();
}

void loop()
{
}
