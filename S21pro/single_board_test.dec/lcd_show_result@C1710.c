int32_t __fastcall lcd_show_result(int32_t line, int8_t *data, uint32_t size)
{
  int8_t v3; // r5
  int32_t v6; // r0
  int32_t v7; // r4
  char tmp42[2052]; // [sp+0h] [bp-804h] BYREF

  v3 = line;
  if ( pthread_mutex_lock(&ui_api_mutex) )
  {
    strcpy(tmp42, "failed to api lock\n");
    applog(0, tmp42, 0);
    return -4;
  }
  else
  {
    v6 = lcd_ctx;
    if ( lcd_ctx < 0 )
    {
      lcd_ctx = lcd_init(lcd_path);
      lcd_clear(lcd_ctx);
      v6 = lcd_ctx;
    }

    if ( v6 <= 0 )
    {
      v7 = -1;
      snprintf(tmp42, 2048u, "failed to init %s\n", lcd_path);
      applog(0, tmp42, 0);
    }
    else
    {
      v7 = lcd_write(v6, v3, data, size);
    }

    pthread_mutex_unlock(&ui_api_mutex);
    return v7;
  }
}
