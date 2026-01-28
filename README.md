# cpufb

**the begining of there end**

A CPU-based framebuffer rendering library for software graphics without GPU acceleration.

## Overview

`cpufb` is a lightweight framebuffer library that enables software-based graphics rendering directly on the CPU. This project is designed for systems where GPU acceleration is unavailable, impractical, or unnecessary, providing direct pixel manipulation capabilities for various use cases.

## Features

- **Pure CPU Rendering**: No GPU dependencies, all rendering done in software
- **Direct Framebuffer Access**: Low-level pixel manipulation for maximum control
- **Cross-Platform Support**: Designed to work on multiple operating systems
- **Lightweight**: Minimal dependencies and overhead
- **Educational**: Perfect for learning graphics fundamentals

## Use Cases

cpufb is ideal for:

- **Embedded Systems**: Devices with limited or no GPU hardware
- **Operating System Development**: Bootloaders and minimal OS environments
- **Emulators**: Software-based display rendering
- **Educational Projects**: Learning graphics programming fundamentals
- **Diagnostic Tools**: System utilities requiring basic graphics
- **Retro Computing**: Classic graphics rendering techniques

## Getting Started

### Prerequisites

- C compiler (GCC, Clang, or compatible)
- Standard C library
- For Linux: framebuffer device access (`/dev/fb0`)

### Building

```bash
# Clone the repository
git clone https://github.com/rickfloyd/cpufb.git
cd cpufb

# Build the library
make

# Run examples
make examples
```

### Basic Usage

```c
#include "cpufb.h"

int main() {
    // Initialize framebuffer
    cpufb_t *fb = cpufb_init("/dev/fb0");
    
    // Draw a pixel
    cpufb_set_pixel(fb, 100, 100, 0xFF0000); // Red pixel at (100, 100)
    
    // Draw a line
    cpufb_draw_line(fb, 0, 0, 200, 200, 0x00FF00); // Green line
    
    // Draw a rectangle
    cpufb_draw_rect(fb, 50, 50, 150, 100, 0x0000FF); // Blue rectangle
    
    // Cleanup
    cpufb_cleanup(fb);
    
    return 0;
}
```

## Architecture

The library provides a simple abstraction layer over platform-specific framebuffer implementations:

- **Core API**: Platform-agnostic drawing primitives
- **Platform Layer**: OS-specific framebuffer access (Linux FBDev, Windows, etc.)
- **Utilities**: Color conversion, double buffering, and helper functions

## API Overview

### Initialization

- `cpufb_init()` - Initialize framebuffer connection
- `cpufb_cleanup()` - Release framebuffer resources

### Drawing Primitives

- `cpufb_set_pixel()` - Set individual pixel color
- `cpufb_get_pixel()` - Read pixel color value
- `cpufb_draw_line()` - Draw a line between two points
- `cpufb_draw_rect()` - Draw a filled rectangle
- `cpufb_draw_circle()` - Draw a filled circle
- `cpufb_clear()` - Clear framebuffer to specified color

### Advanced Features

- `cpufb_blit()` - Copy rectangular region
- `cpufb_swap_buffers()` - Double-buffering support
- `cpufb_get_info()` - Query framebuffer capabilities

## Performance Considerations

As a CPU-based rendering solution, cpufb has inherent performance limitations:

- **Resolution**: Lower resolutions render faster
- **Color Depth**: Lower bit depths reduce memory bandwidth
- **Complexity**: Simple primitives are faster than complex operations
- **Optimization**: Use double-buffering to reduce flickering
- **Parallelization**: Consider multi-threading for complex scenes

## Platform Support

| Platform | Status | Notes |
|----------|--------|-------|
| Linux | Planned | `/dev/fb0` framebuffer device |
| Windows | Planned | GDI-based implementation |
| macOS | Planned | Core Graphics backend |
| Embedded | Planned | Direct memory mapping |

## Development Status

⚠️ **This project is in early development stage**

Currently implemented:
- Initial project structure
- License (MPL 2.0)
- Documentation

Planned features:
- Core framebuffer API
- Linux framebuffer implementation
- Basic drawing primitives
- Example applications
- Comprehensive test suite

## Contributing

Contributions are welcome! This project is just beginning, and there's plenty to do.

### How to Contribute

1. Fork the repository
2. Create a feature branch (`git checkout -b feature/amazing-feature`)
3. Commit your changes (`git commit -m 'Add amazing feature'`)
4. Push to the branch (`git push origin feature/amazing-feature`)
5. Open a Pull Request

### Contribution Guidelines

- Follow the existing code style
- Add tests for new features
- Update documentation as needed
- Ensure all tests pass before submitting
- Write clear commit messages

## License

This project is licensed under the Mozilla Public License Version 2.0 (MPL-2.0). See the [LICENSE](LICENSE) file for details.

The MPL-2.0 is a copyleft license that is easy to comply with. You can combine this software with proprietary code, but modifications to MPL-licensed files must be shared under the MPL.

## Roadmap

### Phase 1: Foundation (Current)
- [x] Project setup and documentation
- [ ] Core API design
- [ ] Linux framebuffer backend

### Phase 2: Basic Features
- [ ] Pixel and line drawing
- [ ] Rectangle and circle primitives
- [ ] Color space utilities
- [ ] Example programs

### Phase 3: Advanced Features
- [ ] Double buffering
- [ ] Text rendering
- [ ] Image loading/saving
- [ ] Sprite support

### Phase 4: Optimization & Polish
- [ ] Performance optimization
- [ ] Multi-threading support
- [ ] Additional platform support
- [ ] Comprehensive documentation

## Resources

- [Linux Framebuffer Documentation](https://www.kernel.org/doc/Documentation/fb/)
- [Graphics Programming Fundamentals](https://www.simplifycpp.org)
- [Bresenham's Line Algorithm](https://en.wikipedia.org/wiki/Bresenham%27s_line_algorithm)

## Acknowledgments

This project draws inspiration from various CPU-based rendering projects and classic graphics programming techniques.

## Contact

- GitHub: [@rickfloyd](https://github.com/rickfloyd)
- Project: [cpufb](https://github.com/rickfloyd/cpufb)

---

**Note**: "the begining of there end" - Every great project starts somewhere. This is where cpufb begins its journey into the world of software rendering.
