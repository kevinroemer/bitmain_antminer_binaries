int send_func_all()
{
  int buffer_space; // r0
  _BYTE v2[16]; // [sp+Ch] [bp+4h] BYREF
  _DWORD v3[13]; // [sp+1Ch] [bp+14h] BYREF
  _DWORD v4[13]; // [sp+50h] [bp+48h] BYREF
  unsigned int v5[26]; // [sp+84h] [bp+7Ch] BYREF
  _BYTE s[52]; // [sp+ECh] [bp+E4h] BYREF
  FILE *v7; // [sp+1A0h] [bp+198h]
  FILE *stream; // [sp+1A4h] [bp+19Ch]
  int v9; // [sp+1A8h] [bp+1A0h]
  int v10; // [sp+1ACh] [bp+1A4h]
  int v11; // [sp+1B0h] [bp+1A8h]
  int v12; // [sp+1B4h] [bp+1ACh]
  char v13; // [sp+1BBh] [bp+1B3h]
  int j; // [sp+1BCh] [bp+1B4h]
  unsigned int k; // [sp+1C0h] [bp+1B8h]
  int i; // [sp+1C4h] [bp+1BCh]
  _BYTE vars0[8]; // [sp+1C8h] [bp+1C0h] BYREF

  v11 = 0;
  memset(s, 0, sizeof(s));
  s[0] = -1;
  memset(&v5[13], 0, 52u);
  LOBYTE(v5[13]) = -1;
  memset(v4, 0, sizeof(v4));
  buffer_space = (int)memset(v3, 0, sizeof(v3));
  v13 = 0;
  v12 = 0;
  for ( i = 0; i <= 15; ++i )
  {
    *(_DWORD *)&vars0[4 * i - 168] = 0;
    *(_DWORD *)&vars0[4 * i - 104] = 0;
    v2[i] = StartSendFlag[i];
  }

  while ( v13 != 1 )
  {
    for ( j = 0; j <= 15; ++j )
    {
      if ( *((_DWORD *)&cgpu + j + 640568) && v2[j] == 1 )
      {
        while ( *(int *)&vars0[4 * j - 104] <= 83 )
        {
          buffer_space = get_buffer_space(buffer_space);
          v11 = buffer_space;
          if ( (buffer_space & (1 << j)) == 0 )
          {
            ++v12;
            break;
          }

          v12 = 0;
          if ( dword_163B950 )
          {
            memset(v4, 0, 13u);
            v10 = *((_DWORD *)&cgpu + *(_DWORD *)&vars0[4 * j - 104] + 168);
            v9 = 52 * *(_DWORD *)&vars0[4 * j - 168] + v10;
            memset(s, 0, sizeof(s));
            s[0] = 1;
            s[1] = j | 0x80;
            for ( i = 0; i <= 31; ++i )
            {
              vars0[i - 216] = *(_BYTE *)(i + v9 + 20);
            }

            for ( i = 0; i <= 11; ++i )
            {
              vars0[i - 180] = *(_BYTE *)(i + v9 + 8);
            }

            for ( k = 0; k <= 12; ++k )
            {
              v4[k] = ((unsigned __int8)vars0[4 * k - 218] << 8)
                    | ((unsigned __int8)vars0[4 * k - 220] << 24)
                    | ((unsigned __int8)vars0[4 * k - 219] << 16)
                    | (unsigned __int8)vars0[4 * k - 217];
              if ( k == 9 )
              {
                v4[9] = *(_DWORD *)&vars0[4 * j - 168];
              }
            }

            pthread_mutex_lock(&temp_work_mutex);
            set_TW_write_command(v4);
            buffer_space = pthread_mutex_unlock(&temp_work_mutex);
            ++*(_DWORD *)&vars0[4 * j - 104];
          }
          else
          {
            memset(v3, 0, 13u);
            v10 = *((_DWORD *)&cgpu + *(_DWORD *)&vars0[4 * j - 104] + 168);
            v9 = 52 * *(_DWORD *)&vars0[4 * j - 168] + v10;
            memset(v5, 0, 52u);
            LOBYTE(v5[0]) = 1;
            *(_WORD *)((char *)v5 + 1) = (unsigned __int8)j | 0x80;
            HIBYTE(v5[0]) = 0;
            v5[1] = *(_DWORD *)&vars0[4 * j - 168];
            for ( i = 0; i <= 11; ++i )
            {
              *((_BYTE *)&v5[2] + i) = *(_BYTE *)(i + v9 + 8);
            }

            for ( i = 0; i <= 31; ++i )
            {
              *((_BYTE *)&v5[5] + i) = *(_BYTE *)(i + v9 + 20);
            }

            v3[0] = _byteswap_ulong(v5[0]);
            v3[1] = v5[1];
            for ( k = 2; k <= 4; ++k )
            {
              v3[k] = (BYTE2(v5[k]) << 8) | (LOBYTE(v5[k]) << 24) | (BYTE1(v5[k]) << 16) | HIBYTE(v5[k]);
            }

            for ( k = 5; k <= 12; ++k )
            {
              v3[k] = (BYTE2(v5[k]) << 8) | (LOBYTE(v5[k]) << 24) | (BYTE1(v5[k]) << 16) | HIBYTE(v5[k]);
            }

            pthread_mutex_lock(&temp_work_mutex);
            set_TW_write_command_vil(v3);
            buffer_space = pthread_mutex_unlock(&temp_work_mutex);
            ++*(_DWORD *)&vars0[4 * j - 104];
          }

          ++send_work_num[j];
        }

        if ( *(int *)&vars0[4 * j - 104] > 83 )
        {
          *(_DWORD *)&vars0[4 * j - 104] = 0;
          if ( ++*(_DWORD *)&vars0[4 * j - 168] >= chain_DataCount[j] )
          {
            v2[j] = 0;
          }
        }

        if ( v12 > 2000 )
        {
          if ( (unsigned int)log_level > 3 )
          {
            stream = fopen(log_file, "a+");
            if ( stream )
            {
              fprintf(stream, "%s:%d: Fatal Error: send work timeout\n", "main.c", 3720);
            }

            fclose(stream);
          }

          break;
        }
      }
    }

    buffer_space = usleep(5000u);
    v13 = 1;
    for ( i = 0; i <= 15; ++i )
    {
      if ( *((_DWORD *)&cgpu + i + 640568) )
      {
        if ( StartSendFlag[i] == 1 && *(_DWORD *)&vars0[4 * i - 168] < chain_DataCount[i] )
        {
          v13 = 0;
        }
      }
    }
  }

  for ( i = 0; i <= 15; ++i )
  {
    if ( *((_DWORD *)&cgpu + i + 640568) )
    {
      if ( StartSendFlag[i] == 1 )
      {
        StartSendFlag[i] = 0;
        if ( (unsigned int)log_level > 3 )
        {
          v7 = fopen(log_file, "a+");
          if ( v7 )
          {
            fprintf(v7, "%s:%d: get send work num :%d on Chain[%d]\n", "main.c", 3747, send_work_num[i], i);
          }

          fclose(v7);
        }

        *(_BYTE *)(i + 12279072) = 1;
      }
    }
  }

  return 0;
}
