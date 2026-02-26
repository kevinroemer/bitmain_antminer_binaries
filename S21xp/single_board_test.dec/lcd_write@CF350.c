int32_t __fastcall lcd_write(int32_t ctx, int8_t line, int8_t *data, uint32_t size)
{
  int v4; // r4
  uint32_t v5; // r7
  bool v6; // cc
  int v7; // r5
  int32_t v9; // r11
  size_t v10; // r5
  unsigned int v11; // r6
  int v12; // r8
  _BOOL4 v13; // r6
  int32_t v15; // [sp+4h] [bp-808h]
  char tmp42[2052]; // [sp+8h] [bp-804h] BYREF

  v4 = line;
  if ( !lcd_inited )
  {
    return -2;
  }

  v5 = size;
  if ( ctx == lcd_fd )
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
      v9 = v15;
      if ( v15 )
      {
        v15 = -4;
        strcpy(tmp42, "failed to lcd lock\n");
        applog(v7, tmp42, v7);
      }
      else
      {
        do
        {
          v10 = v5;
          if ( v5 >= 16 )
          {
            v10 = 16;
          }

          v11 = (unsigned __int8)(v4 + 1);
          LOWORD(v12) = (unsigned __int16)&lcd_inited;
          memcpy(&lcd_output[16 * v4], &data[v9], v10);
          v5 -= v10;
          v4 = (char)v11;
          v9 += v10;
          v13 = v11 <= 3 && v5 != 0;
          HIWORD(v12) = (unsigned int)&lcd_inited >> 16;
        }
        while ( v13 );

        write(*(_DWORD *)(v12 + 4), (const void *)(v12 + 32), 64u);
        pthread_mutex_unlock((pthread_mutex_t *)(v12 + 8));
      }

      return v15;
    }
  }

  strcpy(tmp42, "bad param\n");
  applog(1, tmp42, 0);
  return -3;
}
