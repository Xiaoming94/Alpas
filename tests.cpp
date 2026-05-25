#include <gmock/gmock.h>
#include <gtest/gtest.h>

#include <algorithm>
#include <cctype>
#include <sstream>

#include "alpas.h"

namespace {
  std::string lower(std::string s) {
    std::transform(s.begin(), s.end(), s.begin(), [](unsigned char c) { return std::tolower(c); });
    return s;
  }

}  // namespace

using testing::HasSubstr;

TEST(AlpasTest, applicationCanBeStarted) {
  std::stringstream in;
  std::stringstream out;
  alpas::store(in, out);
}

TEST(AlpasTest, applicationExitsWhenQuitIsReadFromInStream) {
  std::stringstream in("quit\n");
  std::stringstream out;
  alpas::store(in, out);
}

TEST(AlpasTest, storeWillWriteHaveANiceDayAndExitWhenReadingThanks) {
  std::stringstream in("thanks\n");
  std::stringstream out;
  alpas::store(in, out);
  EXPECT_THAT(lower(out.str()), HasSubstr("have a nice day"));
}
