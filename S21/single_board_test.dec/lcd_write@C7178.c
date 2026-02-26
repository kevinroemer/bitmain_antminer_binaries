int32_t __fastcall lcd_write(int32_t ctx, int8_t line, int8_t *data, uint32_t size)
{
  int v4; // r4
  uint32_t v5; // r5
  bool v6; // cc
  int v7; // r7
  int v9; // r10
  size_t v10; // r9
  int8_t *v11; // r1
  unsigned int v12; // r11
  int32_t v15; // [sp+4h] [bp-808h]
  char tmp42[2052]; // [sp+8h] [bp-804h] BYREF

  v4 = line;
  if ( !lcd_inited )
  {
    return -2;
  }

  v5 = size;
  if ( lcd_fd == ctx )
  {
    v6 = size > 64;
    if ( size <= 64 )
    {
      v6 = (unsigned __int8)line > 3u;
    }

    v7 = v6;
    if ( !v6 )
    {
      v15 = pthread_mutex_lock(&lcd_mutex);
      if ( v15 )
      {
        v15 = -4;
        strcpy(tmp42, "failed to lcd lock\n");
        applog(v7, tmp42, v7);
      }
      else
      {
        v9 = 0;
        do
        {
          v10 = v5;
          if ( v5 >= 16 )
          {
            v10 = 16;
          }

          v11 = &data[v9];
          v12 = (unsigned __int8)(v4 + 1);
          v9 += v10;
          memcpy(&lcd_output[16 * v4], v11, v10);
          v5 -= v10;
          v4 = (char)v12;
        }
        while ( v12 <= 3 && v5 != 0 );

        write(lcd_fd, lcd_output, 64u);
        pthread_mutex_unlock(&lcd_mutex);
      }

      return v15;
    }
  }

  strcpy(tmp42, "bad param\n");
  applog(1, tmp42, 0);
  return -3;
}
