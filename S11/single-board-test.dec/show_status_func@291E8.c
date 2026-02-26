int show_status_func()
{
  FILE *v1; // [sp+10h] [bp+8h]
  FILE *stream; // [sp+14h] [bp+Ch]
  int v3; // [sp+18h] [bp+10h]
  char v4; // [sp+1Dh] [bp+15h]
  char asic_temperature; // [sp+1Eh] [bp+16h]
  char v6; // [sp+1Fh] [bp+17h]
  int i; // [sp+20h] [bp+18h]
  int v8; // [sp+24h] [bp+1Ch]

  v8 = 0;
  v3 = 100;
  while ( ExitFlag != 1 )
  {
    ++v8;
    if ( gIsReadTemp )
    {
      if ( v8 > 29 )
      {
        v8 = 0;
        v6 = 0;
        asic_temperature = 0;
        v4 = 125;
        pthread_mutex_lock(&temp_work_mutex);
        usleep(10000u);
        for ( i = 0; i <= 15; ++i )
        {
          if ( *((_DWORD *)&cgpu + i + 640568) )
          {
            if ( !*(_BYTE *)(i + 27523756) )
            {
              if ( gIsReadTemp )
              {
                pthread_mutex_lock(&read_temp_mutex);
                asic_temperature = read_asic_temperature(i);
                if ( asic_temperature > board_temp[i] )
                {
                  board_temp[i] = asic_temperature;
                }

                pthread_mutex_unlock(&read_temp_mutex);
              }

              if ( v6 < asic_temperature )
              {
                v6 = asic_temperature;
              }

              if ( v4 > asic_temperature )
              {
                v4 = asic_temperature;
              }
            }
          }
        }

        pthread_mutex_unlock(&temp_work_mutex);
        if ( (unsigned int)log_level > 3 )
        {
          stream = fopen(log_file, "a+");
          if ( stream )
          {
            fprintf(stream, "%s:%d: get top_temp=%d low_temp=%d\n", "main.c", 3277, v6, v4);
          }

          fclose(stream);
        }

        if ( v6 && v4 )
        {
          if ( v4 > 74 )
          {
            if ( v4 > 75 )
            {
              v3 = v4 - 45;
            }
          }

          else if ( v3 <= 30 )
          {
            if ( v3 <= 10 )
            {
              v3 = 0;
            }
            else
            {
              v3 -= 10;
            }
          }
          else
          {
            v3 = 30;
          }
        }
        else
        {
          v3 = 100;
        }

        if ( v6 > 85 )
        {
          v3 = 100;
        }

        set_PWM(v3);
        if ( (unsigned int)log_level > 3 )
        {
          v1 = fopen(log_file, "a+");
          if ( v1 )
          {
            fprintf(v1, "%s:%d: set fan PWM=%d\n", "main.c", 3310, v3);
          }

          fclose(v1);
        }
      }
    }
    else
    {
      v8 = 0;
      v3 = 100;
    }

    usleep(100000u);
  }

  showExit = 1;
  return 0;
}
