#include "src/core/core_stub.h"
#include "src/materials/materials_stub.h"
#include "src/render/render_stub.h"
#include "src/scene/scene_stub.h"
#include "tests/test_framework.h"

int main() {
  still_life::test::TestContext ctx;
  SL_EXPECT_STREQ(ctx, still_life::core::BuildProfile(), "phase1-scaffold");
  SL_EXPECT_STREQ(ctx, still_life::scene::SchemaVersion(), "0.1-draft");
  SL_EXPECT_STREQ(ctx, still_life::render::BackendName(), "cpu-v1-scaffold");
  SL_EXPECT_STREQ(ctx, still_life::materials::V1ControlsSummary(),
                  "base_color,emission,texture_map");
  return ctx.failures() == 0 ? 0 : 1;
}
