/**
 * cpufb Example: Simple Drawing Demo
 * 
 * Demonstrates basic usage of the cpufb library
 */

#include "cpufb.h"
#include <stdio.h>
#include <stdlib.h>

int main(void) {
    printf("cpufb - CPU Framebuffer Library\n");
    printf("Example: Simple Drawing Demo\n\n");
    
    /* Initialize framebuffer */
    cpufb_t* fb = cpufb_init(NULL);
    if (!fb) {
        fprintf(stderr, "Error: Failed to initialize framebuffer\n");
        return 1;
    }
    
    /* Get framebuffer information */
    cpufb_info_t info;
    if (cpufb_get_info(fb, &info) == 0) {
        printf("Framebuffer Info:\n");
        printf("  Resolution: %ux%u\n", info.width, info.height);
        printf("  Bits per pixel: %u\n", info.bits_per_pixel);
    }
    
    /* Clear screen to black */
    cpufb_clear(fb, CPUFB_RGB(0, 0, 0));
    
    /* Draw some colorful shapes */
    cpufb_draw_rect(fb, 100, 100, 200, 150, CPUFB_RGB(255, 0, 0));  /* Red rectangle */
    cpufb_draw_circle(fb, 400, 300, 80, CPUFB_RGB(0, 255, 0));      /* Green circle */
    cpufb_draw_line(fb, 0, 0, 640, 480, CPUFB_RGB(0, 0, 255));       /* Blue line */
    
    printf("\nDrawing complete. Press Enter to exit...\n");
    getchar();
    
    /* Cleanup */
    cpufb_cleanup(fb);
    
    return 0;
}
