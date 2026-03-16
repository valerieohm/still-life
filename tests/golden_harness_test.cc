#include "tests/test_framework.h"

namespace {

struct GoldenRenderConfig {
  int seed;
  int width;
  int height;
  int samples_per_pixel;
  int max_bounces;
};

GoldenRenderConfig BaselineConfig() {
  return {
      .seed = 42,
      .width = 320,
      .height = 180,
      .samples_per_pixel = 8,
      .max_bounces = 2,
  };
}

}  // namespace

int main() {
  still_life::test::TestContext ctx;
  const GoldenRenderConfig cfg = BaselineConfig();
  SL_EXPECT_TRUE(ctx, cfg.seed == 42);
  SL_EXPECT_TRUE(ctx, cfg.width > 0);
  SL_EXPECT_TRUE(ctx, cfg.height > 0);
  SL_EXPECT_TRUE(ctx, cfg.samples_per_pixel >= 1);
  SL_EXPECT_TRUE(ctx, cfg.max_bounces >= 1);
  return ctx.failures() == 0 ? 0 : 1;
}
