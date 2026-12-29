/*
 * Custom background image for the YADS dongle screen.
 *
 * This is a placeholder 1×1 black pixel. Replace it with your own image by:
 *
 *   1. Prepare a PNG at 280×240 px (horizontal) or 240×280 px (vertical).
 *   2. Convert it at https://lvgl.io/tools/imageconverter with:
 *        - Color format : RGB565
 *        - Output format: C Array
 *        - Check "Swap color bytes" (required — the panel consumes swapped RGB565)
 *   3. Copy the generated .c file here, replacing this file entirely.
 *   4. Rename the exported lv_image_dsc_t variable to `dongle_screen_background`.
 *   5. Enable CONFIG_DONGLE_SCREEN_BACKGROUND_IMAGE=y in your dongle .conf.
 *
 * SPDX-License-Identifier: MIT
 */

#include <lvgl.h>

static const uint8_t background_map[] = {
    0x00, 0x00  /* 1×1 black pixel placeholder */
};

const lv_image_dsc_t dongle_screen_background = {
    .header = {
        .magic = LV_IMAGE_HEADER_MAGIC,
        .cf = LV_COLOR_FORMAT_RGB565, /* pinned LVGL fork (f1db87ee) defines no RGB565_SWAPPED symbol; same cf the eva profile image uses */
        .w = 1,
        .h = 1,
        .stride = 2,
    },
    .data_size = 2,
    .data = background_map,
};
