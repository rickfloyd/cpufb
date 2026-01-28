/**
 * cpufb - CPU-based framebuffer rendering library
 * 
 * Copyright (c) 2026 rickfloyd
 * Licensed under the Mozilla Public License Version 2.0
 */

#ifndef CPUFB_H
#define CPUFB_H

#include <stdint.h>
#include <stddef.h>

#ifdef __cplusplus
extern "C" {
#endif

/**
 * Opaque framebuffer handle
 */
typedef struct cpufb cpufb_t;

/**
 * Framebuffer information structure
 */
typedef struct {
    uint32_t width;          /* Width in pixels */
    uint32_t height;         /* Height in pixels */
    uint32_t bits_per_pixel; /* Bits per pixel */
    uint32_t bytes_per_pixel; /* Bytes per pixel */
    uint32_t pitch;          /* Bytes per scanline */
} cpufb_info_t;

/**
 * Color format (RGBA)
 */
typedef uint32_t cpufb_color_t;

/**
 * Create color from RGB components
 */
#define CPUFB_RGB(r, g, b) \
    (((uint32_t)(r) << 16) | ((uint32_t)(g) << 8) | (uint32_t)(b))

#define CPUFB_RGBA(r, g, b, a) \
    (((uint32_t)(a) << 24) | ((uint32_t)(r) << 16) | ((uint32_t)(g) << 8) | (uint32_t)(b))

/**
 * Initialize framebuffer
 * 
 * @param device Device path (e.g., "/dev/fb0" on Linux, NULL for default)
 * @return Framebuffer handle or NULL on error
 */
cpufb_t* cpufb_init(const char* device);

/**
 * Cleanup and release framebuffer resources
 * 
 * @param fb Framebuffer handle
 */
void cpufb_cleanup(cpufb_t* fb);

/**
 * Get framebuffer information
 * 
 * @param fb Framebuffer handle
 * @param info Pointer to info structure to fill
 * @return 0 on success, -1 on error
 */
int cpufb_get_info(cpufb_t* fb, cpufb_info_t* info);

/**
 * Set pixel color at specified coordinates
 * 
 * @param fb Framebuffer handle
 * @param x X coordinate
 * @param y Y coordinate
 * @param color Color value
 */
void cpufb_set_pixel(cpufb_t* fb, int x, int y, cpufb_color_t color);

/**
 * Get pixel color at specified coordinates
 * 
 * @param fb Framebuffer handle
 * @param x X coordinate
 * @param y Y coordinate
 * @return Color value
 */
cpufb_color_t cpufb_get_pixel(cpufb_t* fb, int x, int y);

/**
 * Clear framebuffer to specified color
 * 
 * @param fb Framebuffer handle
 * @param color Color value
 */
void cpufb_clear(cpufb_t* fb, cpufb_color_t color);

/**
 * Draw a line using Bresenham's algorithm
 * 
 * @param fb Framebuffer handle
 * @param x0 Starting X coordinate
 * @param y0 Starting Y coordinate
 * @param x1 Ending X coordinate
 * @param y1 Ending Y coordinate
 * @param color Line color
 */
void cpufb_draw_line(cpufb_t* fb, int x0, int y0, int x1, int y1, cpufb_color_t color);

/**
 * Draw a filled rectangle
 * 
 * @param fb Framebuffer handle
 * @param x X coordinate of top-left corner
 * @param y Y coordinate of top-left corner
 * @param width Rectangle width
 * @param height Rectangle height
 * @param color Fill color
 */
void cpufb_draw_rect(cpufb_t* fb, int x, int y, int width, int height, cpufb_color_t color);

/**
 * Draw a filled circle
 * 
 * @param fb Framebuffer handle
 * @param cx Center X coordinate
 * @param cy Center Y coordinate
 * @param radius Circle radius
 * @param color Fill color
 */
void cpufb_draw_circle(cpufb_t* fb, int cx, int cy, int radius, cpufb_color_t color);

/**
 * Blit (copy) a rectangular region
 * 
 * @param fb Framebuffer handle
 * @param src_x Source X coordinate
 * @param src_y Source Y coordinate
 * @param dst_x Destination X coordinate
 * @param dst_y Destination Y coordinate
 * @param width Width to copy
 * @param height Height to copy
 */
void cpufb_blit(cpufb_t* fb, int src_x, int src_y, int dst_x, int dst_y, 
                int width, int height);

/**
 * Swap front and back buffers (if double-buffering is enabled)
 * 
 * @param fb Framebuffer handle
 */
void cpufb_swap_buffers(cpufb_t* fb);

#ifdef __cplusplus
}
#endif

#endif /* CPUFB_H */
