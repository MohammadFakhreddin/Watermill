# Watermill Game Engine

**A modern C++ game engine featuring advanced Vulkan rendering, HTML/CSS UI integration, and comprehensive system architecture for 2D/3D game development.**

<img src="assets/readme/game_map_demo.gif"  height=400>

---

## 🎮 Features

- **Modern Vulkan Rendering** - Low-level GPU control with optimized pipelines
- **HTML/CSS UI Integration** - Web technologies for game UI via custom WebView renderer
- **Component-Based Architecture** - Flexible entity-component system
- **Multithreaded Job System** - Efficient parallel task execution
- **2D Physics Integration** - Built-in physics simulation (work in progress)
- **Asset Pipeline** - Support for GLTF models, textures, and shaders
- **Scene Management** - Hierarchical scene graph with transform system

---

## 📂 Project Structure

- `engine/` — The shared MFA engine, a git submodule of [MFA_EngineTemplate](https://github.com/MohammadFakhreddin/MFA_EngineTemplate). Its modules live under `engine/engine/`:
  - core systems (rendering, assets, entities, jobs, time)
  - `shared/` — common rendering utilities and components
  - `webview/` — HTML/CSS rendering integration with Vulkan
  - `physics_2d/` — 2D physics system (in development)
  - `gizmos/` — [debug visualization tools](engine/engine/gizmos/Gizmos.md)
- `executables/` — Game implementations (TimeShift platformer demo)
- `assets/` — Game shaders, textures, models and levels. The engine's own shaders are compiled from the submodule at build time.
- `docs/` — Documentation (see below)

---

## 🛠️ Build Instructions

You need CMake 3.21+, a C++23 compiler with `std::format` (GCC 13 or newer; tested with GCC 14) and the Vulkan SDK (`glslc` compiles the shaders at build time).

1. Clone the repository with submodules (CMake also fetches them if they are missing):
   ```bash
   git clone --recurse-submodules https://github.com/MohammadFakhreddin/Watermill.git
   ```

2. Create a build directory:
   ```bash
   mkdir build
   cd build
   ```
3. Configure the project with CMake:
   ```bash
   cmake ..
   ```
4. Build the project:
   ```bash
   cmake --build .
   ```

---

## 🚀 Quick Start

After building, run the TimeShift demo game:

```bash
# From build directory
./executables/time_shift/TimeShift
```

Controls:
- **Arrow Keys/Gamepad** - Movement
- **Space/Button A** - Jump/Action
- **F1** - Debug menu
- **F5** - Reload shaders

---

## 📖 Documentation

- [Architecture Overview](docs/ARCHITECTURE.md) - System design and patterns
- [Engine Systems](docs/ENGINE_SYSTEMS.md) - Core engine components
- [TimeShift Game](docs/TIMESHIFT_GAME.md) - Demo game documentation
- [WebView Integration](docs/WEBVIEW_INTEGRATION.md) - HTML/CSS rendering
- [API Reference](docs/API_REFERENCE.md) - Key classes and interfaces

---

## 🛠️ Technology Stack

- **C++23** - Core language
- **Vulkan** - Graphics API
- **SDL2** - Window management and input
- **GLM** - Mathematics library
- **ImGui** - Debug UI
- **LiteHTML** - HTML/CSS parsing
- **JSON** - Configuration and levels
- **CMake** - Build system

---

## 📝 License

This project is for educational and practice purposes, focusing on shader programming and visual effects.