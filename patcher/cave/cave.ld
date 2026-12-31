/* Code area appended to the IROM segment. Must stay below 0x42130000 (first DROM page shares the MMU entry).
 * .logo_data (constant tables, logos_data.c) goes in too: card.c reads it on the data bus (address - 0x06000000). */
ENTRY(dr_tick)
SECTIONS
{
  . = CAVE_BASE;
  .text : { *(.literal .literal.* .text .text.*) . = ALIGN(4); KEEP(*(.logo_data)) }
  /DISCARD/ : { *(.comment) *(.xtensa.info) *(.note*) }
  ASSERT(SIZEOF(.text) > 0, "empty")
  ASSERT(. <= 0x42130000, "code area overflows the last IROM page")
  .data : { *(.data .data.* .rodata .rodata.* .bss .bss.* COMMON) }
  ASSERT(SIZEOF(.data) == 0, "no data allowed in the code area")
}
esp_timer_get_time = 0x40377d08;
draw_text     = 0x42015028;  /* (layer, text, font, 0xRRGGBB, x, y, w, h): left-aligned, clipped to the box */
text_size     = 0x42036ef4;  /* lv_text_get_size(out, text, font, letter_space, line_space, max_w, flag) */
rect_dsc_init = 0x4202e514;  /* lv_draw_rect_dsc_init */
draw_rect     = 0x4202e5f4;  /* lv_draw_rect(layer, dsc, area) */
color_hex     = 0x42119d08;  /* lv_color_hex */
label_text    = 0x4211ad58;  /* lv_label_get_text */
route_lookup  = 0x4200d308;  /* (callsign, out[0x70]) -> true if a cached route with both codes exists */
image_dsc_init = 0x4202d03c; /* lv_draw_image_dsc_init (124 bytes, src at +0x28) */
draw_image    = 0x4202d2fc;  /* lv_draw_image(layer, dsc, area) */
flag_find     = 0x4201cb50;  /* (iso2) -> 16x12 RGB565 pixels in the stock flag table 0x3c1bdff0 (252 x 388 B: code[4] + pixels), 0 if unknown */
card_select   = 0x42014efc;  /* (now_ms, extra): reset the card state for a new selection (stock show path) */
snprintf      = 0x420f3cc4;
line_dsc_init = 0x4202e2b4;  /* lv_draw_line_dsc_init (84 bytes: p1 +40, p2 +48, colour +64, width +68, opa +80) */
draw_line     = 0x4202e2e8;  /* lv_draw_line(layer, dsc) */
canvas_init_layer = 0x4203e4cc;  /* lv_canvas_init_layer(canvas, layer): the painter's first call, replaced by route_hook */
sem_take      = 0x4037e914;  /* xQueueSemaphoreTake(h, ticks) */
sem_give      = 0x4037e488;  /* xQueueGenericSend(h, item, ticks, pos) */
obj_set_pos   = 0x420250b4;  /* lv_obj_set_pos(obj, x, y) */
obj_set_size  = 0x42025138;  /* lv_obj_set_size(obj, w, h) */
/* photo.c */
task_delay    = 0x4037fe88;  /* vTaskDelay(ticks) */
net_ok        = 0x42006878;  /* () -> 1 when online (route task's own check) */
ota_busy      = 0x42010fbc;  /* () -> non-zero during an update (same) */
caps_malloc   = 0x403782d4;  /* heap_caps_malloc(size, caps) */
heap_free     = 0x40386b08;
http_init     = 0x4207a5a0;  /* esp_http_client_* */
http_set_header = 0x42079de4;
http_open     = 0x4207ac1c;
http_fetch_headers = 0x4207a04c;
http_status   = 0x4211b8f8;
http_read     = 0x42079e44;
http_cleanup  = 0x4207a240;
crt_attach    = 0x4209ee88;  /* esp_crt_bundle_attach */
jd_prepare    = 0x40000858;  /* TJpgDec in ROM (esp32s3.rom.ld) */
jd_decomp     = 0x40000864;
stack_watermark = 0x40380fd8;  /* uxTaskGetStackHighWaterMark(0) */
copy_rect     = 0x4201f598;  /* renderer: copy area rows from the clean frame (0x3fca7b30 +60) to the front buffer (+32) */
