# Architecture Stub (Phase 1)

## Purpose
This document defines high-level boundaries before feature implementation.

## Layering
1. Frontend/orchestration (CPU)
- Parse CLI inputs and scene files
- Validate scene schema and parameters
- Construct renderer inputs and write output artifacts

2. Rendering core
- Ray generation, intersections, shading, and bounce policy
- Deterministic behavior for test repeatability

3. Backend boundary
- v1: CPU backend only
- v2: GPU backend (CUDA/OptiX-first on Ubuntu)

4. IO/utilities
- Scene file handling
- Image encoding (PNG in v1)
- Logging/error diagnostics

## Backend seam
The renderer must call through a backend-facing interface so v2 GPU work does not require rewriting scene/material modules.

## Out of scope in v1
- Interactive viewport/GUI editor
- Animation pipeline
- Distributed rendering
