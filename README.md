# still-life

CPU-first raytracer scaffold for Ubuntu Linux using Bazel and C++20.

## Status
Phase 1 foundation is in progress. This repository currently provides:
- Bazel/Bzlmod project skeleton
- C++20 build defaults (GCC-oriented)
- Unit test and golden-harness test scaffolding
- Scene placeholder files for upcoming parser/CLI work

GPU acceleration is intentionally deferred to v2 behind a backend boundary.

## Prerequisites (Ubuntu)
- Ubuntu 22.04+ (recommended)
- GCC 11+ (`g++ --version`)
- Bazel 7+ or Bazelisk (recommended)

## Build
```bash
bazel build //...
```

## Test
```bash
bazel test //...
```

## Run (scaffold binary)
```bash
bazel run //src/main:still_life
```

## Planned CLI Shape (Phase 2)
```bash
still-life render --scene scenes/minimal.scene.json --out output/minimal.png --width 1280 --height 720 --spp 16 --bounces 4 --seed 42
```

## Initial target map
- `//src/main:still_life` - CLI entry point scaffold
- `//src/core:core` - math/core primitives scaffold
- `//src/scene:scene` - scene model and validation scaffold
- `//src/render:render` - CPU renderer pipeline scaffold
- `//src/materials:materials` - material model scaffold
- `//tests:unit_smoke_test` - unit framework scaffold
- `//tests:golden_harness_test` - golden-image harness scaffold
