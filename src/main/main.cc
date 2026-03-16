#include <iostream>

#include "src/core/core_stub.h"
#include "src/materials/materials_stub.h"
#include "src/render/render_stub.h"
#include "src/scene/scene_stub.h"

int main() {
  std::cout << "still-life phase1 scaffold" << '\n';
  std::cout << "core: " << still_life::core::BuildProfile() << '\n';
  std::cout << "scene schema: " << still_life::scene::SchemaVersion() << '\n';
  std::cout << "render backend: " << still_life::render::BackendName() << '\n';
  std::cout << "materials: " << still_life::materials::V1ControlsSummary() << '\n';
  return 0;
}
