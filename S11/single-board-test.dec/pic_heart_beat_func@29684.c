int pic_heart_beat_func()
{
  int v0; // r0
  _BYTE s[64]; // [sp+14h] [bp+Ch] BYREF
  FILE *v3; // [sp+54h] [bp+4Ch]
  FILE *stream; // [sp+58h] [bp+50h]
  int i; // [sp+5Ch] [bp+54h]
  _DWORD vars0[2]; // [sp+60h] [bp+58h] BYREF

  i = 0;
  memset(s, 0, sizeof(s));
  while ( ExitFlag != 1 )
  {
    if ( start_pic_heart != 1 )
    {
      sleep(1u);
    }
    else
    {
      for ( i = 0; i <= 15; ++i )
      {
        if ( *((_DWORD *)&cgpu + i + 640568) )
        {
          if ( start_pic_heart == 1 )
          {
            usleep(10000u);
            if ( pic_heart_beat(i) )
            {
              vars0[i - 19] = 0;
            }
            else
            {
              ++vars0[i - 19];
              if ( (unsigned int)log_level > 1 )
              {
                stream = fopen(log_file, "a+");
                if ( stream )
                {
                  fprintf(stream, "%s:%d: chain[%d] heart beat fail %d times.\n", "main.c", 3487, i, vars0[i - 19]);
                }

                fclose(stream);
              }
            }

            if ( (int)vars0[i - 19] > 6 )
            {
              if ( (unsigned int)log_level > 1 )
              {
                v3 = fopen(log_file, "a+");
                if ( v3 )
                {
                  fprintf(v3, "%s:%d: chain[%d] is dead...\n", "main.c", 3492, i);
                }

                fclose(v3);
              }

              v0 = sprintf((char *)search_failed_info, "J%d:pic dead", i);
              saveSearchFailedFlagInfo(v0);
              searchStatus = 2;
            }
          }
        }
      }

      sleep(10u);
    }
  }

  picheartExit = 1;
  return 0;
}
