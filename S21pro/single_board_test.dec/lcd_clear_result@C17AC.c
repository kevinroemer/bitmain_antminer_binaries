void lcd_clear_result()
{
  char tmp42[2052]; // [sp+0h] [bp-804h] BYREF

  if ( pthread_mutex_lock(&ui_api_mutex) )
  {
    strcpy(tmp42, "failed to api lock\n");
    applog(0, tmp42, 0);
  }
  else
  {
    if ( lcd_ctx > 0 )
    {
      lcd_clear(lcd_ctx);
    }

    pthread_mutex_unlock(&ui_api_mutex);
  }
}
