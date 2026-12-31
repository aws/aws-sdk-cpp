/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/testing/AwsCppSdkGTestSuite.h>
#include <aws/core/utils/DateTime.h>

#include <chrono>

using namespace Aws::Utils;

class DateTimeTest : public Aws::Testing::AwsCppSdkGTestSuite
{
};

static bool SystemClockSaturatesNear2262()
{
    return std::chrono::system_clock::period::num == 1 &&
           std::chrono::system_clock::period::den == 1000000000;
}

TEST_F(DateTimeTest, TestDefault)
{
    DateTime defaultDate;
    ASSERT_TRUE(defaultDate.WasParseSuccessful());
    ASSERT_EQ(DayOfWeek::Thursday, defaultDate.GetDayOfWeek());
    ASSERT_EQ(01, defaultDate.GetDay());
    ASSERT_EQ(Month::January, defaultDate.GetMonth());
    ASSERT_EQ(1970, defaultDate.GetYear());
    ASSERT_EQ(0, defaultDate.GetHour());
    ASSERT_EQ(0, defaultDate.GetMinute());
    ASSERT_EQ(0, defaultDate.GetSecond());
    ASSERT_EQ("Thu, 01 Jan 1970 00:00:00 GMT", defaultDate.ToGmtString(DateFormat::RFC822));
}

TEST_F(DateTimeTest, TestRFC822Parsing)
{
    const char* gmtDateStr = "Wed, 02 Oct 2002 08:05:09 GMT";
    const char* twoDigitYearVersion = "Wed, 02 Oct 02 08:05:09 GMT";
    const char* utcOffsetVersion = "Wed, 02 Oct 2002 08:05:09 +0000";
    DateTime gmtDate(gmtDateStr, DateFormat::RFC822);
    ASSERT_TRUE(gmtDate.WasParseSuccessful());
    ASSERT_EQ(DayOfWeek::Wednesday, gmtDate.GetDayOfWeek());
    ASSERT_EQ(02, gmtDate.GetDay());
    ASSERT_EQ(Month::October, gmtDate.GetMonth());
    ASSERT_EQ(2002, gmtDate.GetYear());
    ASSERT_EQ(8, gmtDate.GetHour());
    ASSERT_EQ(5, gmtDate.GetMinute());
    ASSERT_EQ(9, gmtDate.GetSecond());
    ASSERT_EQ(gmtDateStr, gmtDate.ToGmtString(DateFormat::RFC822));

    ASSERT_EQ(gmtDate, DateTime(twoDigitYearVersion, DateFormat::RFC822));
    ASSERT_EQ(gmtDate, DateTime(utcOffsetVersion, DateFormat::RFC822));
}

TEST_F(DateTimeTest, TestRFC822Parsing_DOS_Stopped)
{
    const char* gmtDateStr = "Weddkasdiweijbnawei8eriojngsdgasdgsdf1gasd8asdgfasdfgsdikweisdfksdnsdksdklasdfsdklasdfdfsdfsdfsdfsadfasdafsdfgjjfgghdfgsdfsfsdfsdfasdfsdfasdfsdfasdfsdf";
    DateTime date(gmtDateStr, DateFormat::RFC822);
    ASSERT_FALSE(date.WasParseSuccessful());
}

TEST_F(DateTimeTest, TestRFC822Parsing_WrongFormat)
{
    const char* gmtDateStr = "Wed, 02 Oct 2002";
    DateTime gmtDate(gmtDateStr, DateFormat::RFC822);
    ASSERT_FALSE(gmtDate.WasParseSuccessful());
}

TEST_F(DateTimeTest, TestRFC822Parsing_DayOverflow)
{
    const char* gmtDateStr = "Fri, 99999999999 Dec 2021 00:00:00 GMT";
    DateTime date(gmtDateStr, DateFormat::RFC822);
    ASSERT_FALSE(date.WasParseSuccessful());
}

TEST_F(DateTimeTest, TestRFC822Parsing_NeverExpiresSentinelIsSafe)
{
    if (!SystemClockSaturatesNear2262())
    {
        GTEST_SKIP() << "year 9999 is only out of range (and rejected) on a nanosecond system_clock";
    }
    const char* neverExpires = "Fri, 31 Dec 9999 23:59:59 GMT";
    DateTime date(neverExpires, DateFormat::RFC822);
    ASSERT_FALSE(date.WasParseSuccessful());
}

TEST_F(DateTimeTest, TestISO_8601Parsing_OutOfRangeSentinelIsSafe)
{
    if (!SystemClockSaturatesNear2262())
    {
        GTEST_SKIP() << "year 9999 is only out of range (and rejected) on a nanosecond system_clock";
    }
    const char* neverExpires = "9999-12-31T23:59:59Z";
    DateTime date(neverExpires, DateFormat::ISO_8601);
    ASSERT_FALSE(date.WasParseSuccessful());
}

TEST_F(DateTimeTest, TestISO_8601Parsing_InRangeFarFutureStillParses)
{
    const char* gmtDateStr = "2200-01-01T00:00:00Z";
    DateTime date(gmtDateStr, DateFormat::ISO_8601);
    ASSERT_TRUE(date.WasParseSuccessful());
    ASSERT_EQ(2200, date.GetYear());
    ASSERT_EQ(gmtDateStr, date.ToGmtString(DateFormat::ISO_8601));
}

TEST_F(DateTimeTest, TestISO_8601Parsing_UpperBoundaryRoundTrips)
{
    const char* gmtDateStr = "2262-04-11T00:00:00Z";
    DateTime date(gmtDateStr, DateFormat::ISO_8601);
    ASSERT_TRUE(date.WasParseSuccessful());
    ASSERT_EQ(gmtDateStr, date.ToGmtString(DateFormat::ISO_8601));
}

TEST_F(DateTimeTest, TestISO_8601Parsing_LowerBoundaryIsSafe)
{
    const char* gmtDateStr = "1677-09-22T00:00:00Z";
    DateTime date(gmtDateStr, DateFormat::ISO_8601);
    ASSERT_TRUE(date.WasParseSuccessful());
    ASSERT_LE(date.Seconds(), 0);
}

TEST_F(DateTimeTest, TestISO_8601Parsing_OnePastUpperBoundaryIsSafe)
{
    const char* gmtDateStr = "2262-04-12T00:00:00Z";
    DateTime date(gmtDateStr, DateFormat::ISO_8601);
    if (SystemClockSaturatesNear2262())
    {
        ASSERT_FALSE(date.WasParseSuccessful());
    }
    else
    {
        ASSERT_TRUE(date.WasParseSuccessful());
        ASSERT_EQ(2262, date.GetYear());
    }
}

TEST_F(DateTimeTest, TestISO_8601Parsing_PreEpochArchivalIsSafe)
{
    const char* gmtDateStr = "1600-01-01T00:00:00Z";
    DateTime date(gmtDateStr, DateFormat::ISO_8601);
    if (SystemClockSaturatesNear2262())
    {
        ASSERT_FALSE(date.WasParseSuccessful());
    }
    else
    {
        ASSERT_TRUE(date.WasParseSuccessful());
        ASSERT_LE(date.Seconds(), 0);
    }
}

TEST_F(DateTimeTest, TestISO_8601Parsing_MidRangeFutureIsSafe)
{
    const char* gmtDateStr = "2500-01-01T00:00:00Z";
    DateTime date(gmtDateStr, DateFormat::ISO_8601);
    if (SystemClockSaturatesNear2262())
    {
        ASSERT_FALSE(date.WasParseSuccessful());
    }
    else
    {
        ASSERT_TRUE(date.WasParseSuccessful());
        ASSERT_EQ(2500, date.GetYear());
    }
}

TEST_F(DateTimeTest, TestRFC822Parsing_NineDigitDayRejected)
{
    const char* gmtDateStr = "Wed, 999999999 Oct 2002 08:00:00 GMT";
    DateTime date(gmtDateStr, DateFormat::RFC822);
    ASSERT_FALSE(date.WasParseSuccessful());
}

TEST_F(DateTimeTest, TestRFC822Parsing_TwentyDigitDayRejected)
{
    const char* gmtDateStr = "Wed, 99999999999999999999 Oct 2002 08:00:00 GMT";
    DateTime date(gmtDateStr, DateFormat::RFC822);
    ASSERT_FALSE(date.WasParseSuccessful());
}

TEST_F(DateTimeTest, TestAutoDetectParsing_NeverExpiresSentinelIsSafe)
{
    if (!SystemClockSaturatesNear2262())
    {
        GTEST_SKIP() << "year 9999 is only out of range (and rejected) on a nanosecond system_clock";
    }
    const char* neverExpires = "Fri, 31 Dec 9999 23:59:59 GMT";
    DateTime date(neverExpires, DateFormat::AutoDetect);
    ASSERT_FALSE(date.WasParseSuccessful());
}

TEST_F(DateTimeTest, TestISO_8601Parsing)
{
    const char* gmtDateStr = "2002-10-02T08:05:09Z";
    const char* utcOffsetVersion = "2002-10-02T08:05:09+00:00";
    DateTime gmtDate(gmtDateStr, DateFormat::ISO_8601);
    ASSERT_TRUE(gmtDate.WasParseSuccessful());
    ASSERT_EQ(DayOfWeek::Wednesday, gmtDate.GetDayOfWeek());
    ASSERT_EQ(02, gmtDate.GetDay());
    ASSERT_EQ(Month::October, gmtDate.GetMonth());
    ASSERT_EQ(2002, gmtDate.GetYear());
    ASSERT_EQ(8, gmtDate.GetHour());
    ASSERT_EQ(5, gmtDate.GetMinute());
    ASSERT_EQ(9, gmtDate.GetSecond());
    ASSERT_EQ(gmtDateStr, gmtDate.ToGmtString(DateFormat::ISO_8601));

    ASSERT_EQ(gmtDate, DateTime(utcOffsetVersion, DateFormat::ISO_8601));
}

TEST_F(DateTimeTest, TestISO_8601BasicParsing)
{
    const char* gmtDateStr = "20021002T080509Z";
    const char* utcOffsetVersion = "20021002T080509+0000";
    DateTime gmtDate(gmtDateStr, DateFormat::ISO_8601_BASIC);
    ASSERT_TRUE(gmtDate.WasParseSuccessful());
    ASSERT_EQ(DayOfWeek::Wednesday, gmtDate.GetDayOfWeek());
    ASSERT_EQ(02, gmtDate.GetDay());
    ASSERT_EQ(Month::October, gmtDate.GetMonth());
    ASSERT_EQ(2002, gmtDate.GetYear());
    ASSERT_EQ(8, gmtDate.GetHour());
    ASSERT_EQ(5, gmtDate.GetMinute());
    ASSERT_EQ(9, gmtDate.GetSecond());
    ASSERT_EQ(gmtDateStr, gmtDate.ToGmtString(DateFormat::ISO_8601_BASIC));

    ASSERT_EQ(gmtDate, DateTime(utcOffsetVersion, DateFormat::ISO_8601_BASIC));
}

TEST_F(DateTimeTest, TestISO_8601ParsingMSPrecision)
{
    const char* gmtDateStr = "2002-10-02T08:05:09.000Z";
    const char* utcOffsetVersion = "2002-10-02T08:05:09.000+00:00";
    DateTime gmtDate(gmtDateStr, DateFormat::ISO_8601);
    ASSERT_TRUE(gmtDate.WasParseSuccessful());
    ASSERT_EQ(DayOfWeek::Wednesday, gmtDate.GetDayOfWeek());
    ASSERT_EQ(02, gmtDate.GetDay());
    ASSERT_EQ(Month::October, gmtDate.GetMonth());
    ASSERT_EQ(2002, gmtDate.GetYear());
    ASSERT_EQ(8, gmtDate.GetHour());
    ASSERT_EQ(5, gmtDate.GetMinute());
    ASSERT_EQ(9, gmtDate.GetSecond());
    ASSERT_EQ("2002-10-02T08:05:09Z", gmtDate.ToGmtString(DateFormat::ISO_8601));

    ASSERT_EQ(gmtDate, DateTime(utcOffsetVersion, DateFormat::ISO_8601));
}

TEST_F(DateTimeTest, TestISO_8601ParsingNSPrecision)
{
    const char* gmtDateStr = "2002-10-02T08:05:09.123456789Z";
    const char* utcOffsetVersion = "2002-10-02T08:05:09.123456789+00:00";
    DateTime gmtDate(gmtDateStr, DateFormat::ISO_8601);
    ASSERT_TRUE(gmtDate.WasParseSuccessful());
    ASSERT_EQ(DayOfWeek::Wednesday, gmtDate.GetDayOfWeek());
    ASSERT_EQ(02, gmtDate.GetDay());
    ASSERT_EQ(Month::October, gmtDate.GetMonth());
    ASSERT_EQ(2002, gmtDate.GetYear());
    ASSERT_EQ(8, gmtDate.GetHour());
    ASSERT_EQ(5, gmtDate.GetMinute());
    ASSERT_EQ(9, gmtDate.GetSecond());
    ASSERT_EQ("2002-10-02T08:05:09Z", gmtDate.ToGmtString(DateFormat::ISO_8601));

    ASSERT_EQ(gmtDate, DateTime(utcOffsetVersion, DateFormat::ISO_8601));
}

TEST_F(DateTimeTest, TestISO_8601ParsingPreservesMilliseconds)
{
    DateTime gmtDate("2026-09-15T18:00:00.016Z", DateFormat::ISO_8601);
    ASSERT_TRUE(gmtDate.WasParseSuccessful());
    ASSERT_EQ(16, gmtDate.Millis() % 1000);
}

TEST_F(DateTimeTest, TestISO_8601MillisecondRoundTrip)
{
    DateTime gmtDate("2026-09-15T18:00:00.016Z", DateFormat::ISO_8601);
    ASSERT_TRUE(gmtDate.WasParseSuccessful());
    ASSERT_EQ("2026-09-15T18:00:00.016", gmtDate.ToGmtStringWithMs());
}

TEST_F(DateTimeTest, TestISO_8601ParsingTooLowPrecision)
{
    const char* gmtDateStr = "2002-10-02T08:05:09.12Z";
    DateTime gmtDate(gmtDateStr, DateFormat::ISO_8601);
    ASSERT_FALSE(gmtDate.WasParseSuccessful());
}

TEST_F(DateTimeTest, TestISO_8601ParsingTooHighPrecision)
{
    const char* gmtDateStr = "2002-10-02T08:05:09.1234567890Z";
    DateTime gmtDate(gmtDateStr, DateFormat::ISO_8601);
    ASSERT_FALSE(gmtDate.WasParseSuccessful());
}

TEST_F(DateTimeTest, TestISO_8601BasicParsingMSPrecision)
{
    const char* gmtDateStr = "20021002T080509000Z";
    const char* utcOffsetVersion = "20021002T080509000+0000";
    DateTime gmtDate(gmtDateStr, DateFormat::ISO_8601_BASIC);
    ASSERT_TRUE(gmtDate.WasParseSuccessful());
    ASSERT_EQ(DayOfWeek::Wednesday, gmtDate.GetDayOfWeek());
    ASSERT_EQ(02, gmtDate.GetDay());
    ASSERT_EQ(Month::October, gmtDate.GetMonth());
    ASSERT_EQ(2002, gmtDate.GetYear());
    ASSERT_EQ(8, gmtDate.GetHour());
    ASSERT_EQ(5, gmtDate.GetMinute());
    ASSERT_EQ(9, gmtDate.GetSecond());
    ASSERT_EQ("20021002T080509Z", gmtDate.ToGmtString(DateFormat::ISO_8601_BASIC));

    ASSERT_EQ(gmtDate, DateTime(utcOffsetVersion, DateFormat::ISO_8601_BASIC));
}

TEST_F(DateTimeTest, TestISO_8601BasicParsingPreservesMilliseconds)
{
    DateTime gmtDate("20021002T080509016Z", DateFormat::ISO_8601_BASIC);
    ASSERT_TRUE(gmtDate.WasParseSuccessful());
    ASSERT_EQ(16, gmtDate.Millis() % 1000);
}

TEST_F(DateTimeTest, TestISO_8601BasicMillisecondRoundTrip)
{
    DateTime gmtDate("20021002T080509016Z", DateFormat::ISO_8601_BASIC);
    ASSERT_TRUE(gmtDate.WasParseSuccessful());
    ASSERT_EQ("2002-10-02T08:05:09.016", gmtDate.ToGmtStringWithMs());
}

TEST_F(DateTimeTest, TestISO_8601Parsing_DOS_Stopped)
{
    const char* gmtDateStr = "Weddkasdiweijbnawei8eriojngsdgasdgsdf1gasd8asdgfasdfgsdikweisdfksdnsdksdklasdfsdklasdfdfsdfsdfsdfsadfasdafsdfgjjfgghdfgsdfsfsdfsdfasdfsdfasdfsdfasdfsdf";
    DateTime date(gmtDateStr, DateFormat::ISO_8601);
    ASSERT_FALSE(date.WasParseSuccessful());
}

TEST_F(DateTimeTest, TestISO_8601BasicParsing_DOS_Stopped)
{
    const char* gmtDateStr = "Weddkasdiweijbnawei8eriojngsdgasdgsdf1gasd8asdgfasdfgsdikweisdfksdnsdksdklasdfsdklasdfdfsdfsdfsdfsadfasdafsdfgjjfgghdfgsdfsfsdfsdfasdfsdfasdfsdfasdfsdf";
    DateTime date(gmtDateStr, DateFormat::ISO_8601_BASIC);
    ASSERT_FALSE(date.WasParseSuccessful());
}

TEST_F(DateTimeTest, TestISO_8601Parsing_WrongFormat)
{
    const char* gmtDateStr = "2002-10-02";
    DateTime gmtDate(gmtDateStr, DateFormat::ISO_8601);
    ASSERT_FALSE(gmtDate.WasParseSuccessful());
}

TEST_F(DateTimeTest, TestISO_8601BasicParsing_WrongFormat)
{
    const char* gmtDateStr = "2002-10-02";
    DateTime gmtDate(gmtDateStr, DateFormat::ISO_8601_BASIC);
    ASSERT_FALSE(gmtDate.WasParseSuccessful());
}

TEST_F(DateTimeTest, TestUNIX_EPOCHParsing)
{
    double gmtDateDbl = 1033545909;
    DateTime gmtDate(gmtDateDbl);
    ASSERT_TRUE(gmtDate.WasParseSuccessful());
    ASSERT_EQ(DayOfWeek::Wednesday, gmtDate.GetDayOfWeek());
    ASSERT_EQ(02, gmtDate.GetDay());
    ASSERT_EQ(Month::October, gmtDate.GetMonth());
    ASSERT_EQ(2002, gmtDate.GetYear());
    ASSERT_EQ(8, gmtDate.GetHour());
    ASSERT_EQ(5, gmtDate.GetMinute());
    ASSERT_EQ(9, gmtDate.GetSecond());
    ASSERT_EQ(gmtDateDbl, gmtDate.SecondsWithMSPrecision());
    ASSERT_EQ("2002-10-02T08:05:09Z", gmtDate.ToGmtString(DateFormat::ISO_8601));
    ASSERT_EQ("20021002T080509Z", gmtDate.ToGmtString(DateFormat::ISO_8601_BASIC));
}

TEST_F(DateTimeTest, TestMillisParsing)
{
    int64_t gmtDateMillis = 1033545909000;
    DateTime gmtDate(gmtDateMillis);
    ASSERT_TRUE(gmtDate.WasParseSuccessful());
    ASSERT_EQ(DayOfWeek::Wednesday, gmtDate.GetDayOfWeek());
    ASSERT_EQ(02, gmtDate.GetDay());
    ASSERT_EQ(Month::October, gmtDate.GetMonth());
    ASSERT_EQ(2002, gmtDate.GetYear());
    ASSERT_EQ(8, gmtDate.GetHour());
    ASSERT_EQ(5, gmtDate.GetMinute());
    ASSERT_EQ(9, gmtDate.GetSecond());
    ASSERT_EQ(gmtDateMillis/1000, gmtDate.Seconds());
    ASSERT_EQ(gmtDateMillis, gmtDate.Millis());
    ASSERT_EQ("2002-10-02T08:05:09Z", gmtDate.ToGmtString(DateFormat::ISO_8601));
    ASSERT_EQ("20021002T080509Z", gmtDate.ToGmtString(DateFormat::ISO_8601_BASIC));
}

TEST_F(DateTimeTest, TestFormatAutoDetect)
{
    const char rfcDate[] = "Wed, 02 Oct 2002 08:05:09 GMT";
    DateTime parsedRFCDate(rfcDate, DateFormat::AutoDetect);
    ASSERT_TRUE(parsedRFCDate.WasParseSuccessful());
    ASSERT_EQ(DateTime(rfcDate, DateFormat::RFC822), parsedRFCDate);

    const char isoDate[] = "2002-10-02T08:05:09Z";
    DateTime parsedISODate(isoDate, DateFormat::AutoDetect);
    ASSERT_TRUE(parsedISODate.WasParseSuccessful());
    ASSERT_EQ(DateTime(isoDate, DateFormat::ISO_8601), parsedISODate);

    const char isoBasicDate[] = "20021002T080509Z";
    DateTime parsedISOBasicDate(isoBasicDate, DateFormat::AutoDetect);
    ASSERT_TRUE(parsedISOBasicDate.WasParseSuccessful());
    ASSERT_EQ(DateTime(isoBasicDate, DateFormat::ISO_8601_BASIC), parsedISOBasicDate);

    const char badDate[] = "2002 10,02T08 05 09G";
    DateTime parsedBadDate(badDate, DateFormat::AutoDetect);
    ASSERT_FALSE(parsedBadDate.WasParseSuccessful());
}

TEST_F(DateTimeTest, TestAutoDetectPreservesMilliseconds)
{
    const char* isoMsDate = "2026-09-15T18:00:00.016Z";
    DateTime parsed(isoMsDate, DateFormat::AutoDetect);
    ASSERT_TRUE(parsed.WasParseSuccessful());
    ASSERT_EQ(16, parsed.Millis() % 1000);
    ASSERT_EQ(DateTime(isoMsDate, DateFormat::ISO_8601), parsed);
}

TEST_F(DateTimeTest, TestAutoDetectBasicPreservesMilliseconds)
{
    const char* basicMsDate = "20021002T080509016Z";
    DateTime parsed(basicMsDate, DateFormat::AutoDetect);
    ASSERT_TRUE(parsed.WasParseSuccessful());
    ASSERT_EQ(16, parsed.Millis() % 1000);
    ASSERT_EQ(DateTime(basicMsDate, DateFormat::ISO_8601_BASIC), parsed);
}

TEST_F(DateTimeTest, TestNowWithSteadyClock) {
  auto steadyMillis = [] {
    return std::chrono::duration_cast<std::chrono::milliseconds>(std::chrono::steady_clock::now().time_since_epoch()).count();
  };

  const auto before = steadyMillis();
  const DateTime first = DateTime::Now<std::chrono::steady_clock>();
  const DateTime second = DateTime::Now<std::chrono::steady_clock>();
  const auto after = steadyMillis();

  // The clock's own reading in milliseconds, and it never goes backward.
  ASSERT_LE(before, first.Millis());
  ASSERT_LE(first, second);
  ASSERT_GE(after, second.Millis());
}

TEST_F(DateTimeTest, TestNowStillReadsSystemClock) {
  auto systemMillis = [] {
    return std::chrono::duration_cast<std::chrono::milliseconds>(std::chrono::system_clock::now().time_since_epoch()).count();
  };

  const auto before = systemMillis();
  const DateTime plain = DateTime::Now();
  const DateTime named = DateTime::Now<std::chrono::system_clock>();
  const auto after = systemMillis();

  // Now() with no clock named reads the system clock, as before, and so does the system clock named explicitly.
  ASSERT_LE(before, plain.Millis());
  ASSERT_LE(plain.Millis(), after);
  ASSERT_LE(before, named.Millis());
  ASSERT_LE(named.Millis(), after);
}
