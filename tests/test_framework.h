#pragma once

#include <iostream>
#include <string>

namespace still_life::test {

class TestContext {
 public:
  void ExpectTrue(bool condition, const char* expression, const char* file,
                  int line) {
    if (condition) {
      return;
    }
    ++failures_;
    std::cerr << file << ":" << line << ": expectation failed: " << expression
              << "\n";
  }

  int failures() const { return failures_; }

 private:
  int failures_ = 0;
};

}  // namespace still_life::test

#define SL_EXPECT_TRUE(ctx, expr) \
  (ctx).ExpectTrue((expr), #expr, __FILE__, __LINE__)

#define SL_EXPECT_STREQ(ctx, lhs, rhs) \
  (ctx).ExpectTrue(std::string(lhs) == std::string(rhs), #lhs " == " #rhs, \
                   __FILE__, __LINE__)
