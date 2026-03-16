# Testing Stub (Phase 1)

## Test categories
- Unit tests: module wiring and deterministic helper behavior
- Golden-image harness: placeholder for future image comparison tests

## Determinism conventions
- Always pass explicit seed values in render settings
- Avoid non-deterministic execution order in baseline tests
- Keep small canonical scenes for repeatable expected outputs

## Planned golden test flow (Phase 2+)
1. Render scene with fixed settings
2. Save output image to temporary location
3. Compare against checked-in baseline with tolerance policy
4. Fail with actionable diff diagnostics
