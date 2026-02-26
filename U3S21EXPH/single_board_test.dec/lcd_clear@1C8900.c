int32_t __fastcall lcd_clear(int32_t ctx)
{
  int32_t v1; // r5
  int v2; // r6
  char tmp42[2048]; // [sp+0h] [bp-800h] BYREF

  if ( !lcd_inited )
  {
    return -2;
  }

  if ( lcd_fd == ctx )
  {
    v1 = sub_4B294(&lcd_mutex);
    if ( v1 )
    {
      v1 = -4;
      strcpy(tmp42, "failed to lcd lock\n");
      applog(0, tmp42, 0);
    }
    else
    {
      memset(lcd_output, 32, sizeof(lcd_output));
      v2 = lcd_fd;
      sub_4B55C(lcd_fd, 0, 0);
      write(v2, lcd_output, 64u);
      pthread_mutex_unlock(&lcd_mutex);
    }
  }
  else
  {
    v1 = -3;
    strcpy(tmp42, "bad param\n");
    applog(1, tmp42, 0);
  }

  return v1;
}
