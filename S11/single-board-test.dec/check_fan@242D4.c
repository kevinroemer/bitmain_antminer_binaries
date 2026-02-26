int check_fan()
{
  int v2; // [sp+8h] [bp+0h] BYREF
  unsigned __int8 v3; // [sp+Fh] [bp+7h] BYREF
  FILE *v4; // [sp+10h] [bp+8h]
  FILE *stream; // [sp+14h] [bp+Ch]
  FILE *v6; // [sp+18h] [bp+10h]
  FILE *v7; // [sp+1Ch] [bp+14h]
  int v8; // [sp+20h] [bp+18h]
  int i; // [sp+24h] [bp+1Ch]

  i = 0;
  v3 = 0;
  v8 = 0;
  while ( 2 )
  {
    if ( v8 <= 1 )
    {
      for ( i = 0; i <= 7; ++i )
      {
        if ( get_fan_speed(&v3, &v2) != -1 )
        {
          fan_speed_value[v3] = 120 * v2;
          if ( !v2 || fan_exist[v3] )
          {
            if ( !v2 && fan_exist[v3] == 1 )
            {
              fan_exist[v3] = 0;
              --fan_num;
            }
          }
          else
          {
            fan_exist[v3] = 1;
            ++fan_num;
          }

          if ( fan_speed_value[v3] <= 2999u && fan_exist[v3] == 1 )
          {
            if ( (unsigned int)log_level > 3 )
            {
              stream = fopen(log_file, "a+");
              if ( stream )
              {
                fprintf(
                  stream,
                  "%s:%d: check FAN Speed Error: fan[%d] speed=%d\n",
                  "driver-bitmain.c",
                  7163,
                  v3,
                  fan_speed_value[v3]);
              }

              fclose(stream);
            }

            return 0;
          }

          if ( fan_exist[v3] == 1 && (unsigned int)log_level > 3 )
          {
            v6 = fopen(log_file, "a+");
            if ( v6 )
            {
              fprintf(
                v6,
                "%s:%d: check FAN Speed: fan[%d] speed=%d\n",
                "driver-bitmain.c",
                7169,
                v3,
                fan_speed_value[v3]);
            }

            fclose(v6);
          }
        }
      }

      if ( fan_num <= 1 )
      {
        ++v8;
        continue;
      }

      if ( (unsigned int)log_level > 3 )
      {
        v7 = fopen(log_file, "a+");
        if ( v7 )
        {
          fprintf(v7, "%s:%d: check FAN OK: fan num=%d\n", "driver-bitmain.c", 7176, fan_num);
        }

        fclose(v7);
      }

      return 1;
    }
    else
    {
      if ( (unsigned int)log_level > 3 )
      {
        v4 = fopen(log_file, "a+");
        if ( v4 )
        {
          fprintf(v4, "%s:%d: check FAN ERROR: fan num=%d , ought to be %d\n", "driver-bitmain.c", 7182, fan_num, 2);
        }

        fclose(v4);
      }

      return 0;
    }
  }
}
