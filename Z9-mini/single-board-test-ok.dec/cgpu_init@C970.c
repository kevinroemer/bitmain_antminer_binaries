int cgpu_init()
{
  void *v0; // r0
  int v1; // r0
  ssize_t v2; // r0
  int v3; // r0
  int v4; // r0
  int v5; // r0

  printf("\n\n--- %s\n", "cgpu_init");
  v0 = memset(&cgpu, 0, 131928u);
  if ( open_lcd(v0) <= 0 )
  {
    v1 = printf("!!! %s: open lcd driver error\n", "cgpu_init");

LABEL_xA78:
    close_lcd(v1);
    return -1;
  }

  memset(&lcd_output, 32, 64u);
  v2 = write(lcd_fd, &lcd_output, 64u);
  if ( open_key(v2) <= 0 )
  {
    v3 = printf("!!! %s: open start key error\n", "cgpu_init");

LABEL_xA74:
    v1 = close_key(v3);
    goto LABEL_xA78;
  }

  if ( open_red_led() <= 0 )
  {
    v4 = printf("!!! %s: open red led error\n", "cgpu_init");

LABEL_xA70:
    v3 = close_red_led(v4);
    goto LABEL_xA74;
  }

  if ( open_green_led() <= 0 )
  {
    v5 = printf("!!! %s: open green led error\n", "cgpu_init");

LABEL_xA6C:
    v4 = close_green_led(v5);
    goto LABEL_xA70;
  }

  if ( bitmain_axi_init() < 0 )
  {
    v5 = bitmain_axi_close();
    goto LABEL_xA6C;
  }

  return 0;
}
