int __fastcall send_func(int a1)
{
  int v1; // r0
  _DWORD v4[13]; // [sp+14h] [bp+Ch] BYREF
  _DWORD v5[39]; // [sp+48h] [bp+40h] BYREF
  _BYTE s[52]; // [sp+E4h] [bp+DCh] BYREF
  FILE *stream; // [sp+118h] [bp+110h]
  int v8; // [sp+11Ch] [bp+114h]
  int v9; // [sp+120h] [bp+118h]
  int v10; // [sp+124h] [bp+11Ch]
  int buffer_space; // [sp+128h] [bp+120h]
  unsigned int v12; // [sp+12Ch] [bp+124h]
  int v13; // [sp+130h] [bp+128h]
  unsigned int j; // [sp+134h] [bp+12Ch]
  int i; // [sp+138h] [bp+130h]
  unsigned int v16; // [sp+13Ch] [bp+134h]
  _BYTE vars0[8]; // [sp+140h] [bp+138h] BYREF

  buffer_space = 0;
  memset(s, 0, sizeof(s));
  s[0] = -1;
  memset(&v5[26], 0, 52u);
  LOBYTE(v5[26]) = -1;
  memset(v5, 0, 52u);
  memset(v4, 0, sizeof(v4));
  v12 = 0;
  v10 = a1;
  v1 = printf("%s: start on chain[%d]...\n", "send_func", a1);
  v12 = 84;
  v13 = 0;
  while ( ExitFlag != 1 )
  {
    if ( StartSendFlag[v10] != 1 )
    {
      v12 = 84;
      v13 = 0;
      v1 = usleep(100000u);
    }
    else
    {
      while ( chain_DataCount[v10] > v13 && StartSendFlag[v10] )
      {
        v16 = 0;
        while ( v16 < v12 && StartSendFlag[v10] )
        {
          buffer_space = get_buffer_space(v1);
          if ( (buffer_space & (1 << v10)) != 0 )
          {
            if ( dword_163B950 )
            {
              memset(v5, 0, 13u);
              v9 = *((_DWORD *)&cgpu + v16 + 168);
              v8 = 52 * v13 + v9;
              memset(s, 0, sizeof(s));
              s[0] = 1;
              s[1] = v10 | 0x80;
              for ( i = 0; i <= 31; ++i )
              {
                vars0[i - 88] = *(_BYTE *)(i + v8 + 20);
              }

              for ( i = 0; i <= 11; ++i )
              {
                vars0[i - 52] = *(_BYTE *)(i + v8 + 8);
              }

              for ( j = 0; j <= 12; ++j )
              {
                *(_DWORD *)&vars0[4 * j - 248] = ((unsigned __int8)vars0[4 * j - 90] << 8)
                                               | ((unsigned __int8)vars0[4 * j - 92] << 24)
                                               | ((unsigned __int8)vars0[4 * j - 91] << 16)
                                               | (unsigned __int8)vars0[4 * j - 89];
                if ( j == 9 )
                {
                  v5[9] = v13;
                }
              }

              pthread_mutex_lock(&temp_work_mutex);
              set_TW_write_command(v5);
              v1 = pthread_mutex_unlock(&temp_work_mutex);
              ++v16;
            }
            else
            {
              memset(v4, 0, 13u);
              v9 = *((_DWORD *)&cgpu + v16 + 168);
              v8 = 52 * v13 + v9;
              memset(&v5[13], 0, 52u);
              LOBYTE(v5[13]) = 1;
              *(_WORD *)((char *)&v5[13] + 1) = (unsigned __int8)v10 | 0x80;
              HIBYTE(v5[13]) = 0;
              v5[14] = v13;
              for ( i = 0; i <= 11; ++i )
              {
                *((_BYTE *)&v5[15] + i) = *(_BYTE *)(i + v8 + 8);
              }

              for ( i = 0; i <= 31; ++i )
              {
                *((_BYTE *)&v5[18] + i) = *(_BYTE *)(i + v8 + 20);
              }

              v4[0] = _byteswap_ulong(v5[13]);
              v4[1] = v5[14];
              for ( j = 2; j <= 4; ++j )
              {
                v4[j] = ((unsigned __int8)vars0[4 * j - 194] << 8)
                      | ((unsigned __int8)vars0[4 * j - 196] << 24)
                      | ((unsigned __int8)vars0[4 * j - 195] << 16)
                      | (unsigned __int8)vars0[4 * j - 193];
              }

              for ( j = 5; j <= 12; ++j )
              {
                v4[j] = ((unsigned __int8)vars0[4 * j - 194] << 8)
                      | ((unsigned __int8)vars0[4 * j - 196] << 24)
                      | ((unsigned __int8)vars0[4 * j - 195] << 16)
                      | (unsigned __int8)vars0[4 * j - 193];
              }

              pthread_mutex_lock(&temp_work_mutex);
              set_TW_write_command_vil(v4);
              v1 = pthread_mutex_unlock(&temp_work_mutex);
              ++v16;
            }

            ++send_work_num[v10];
          }
          else
          {
            v1 = usleep(5000u);
          }
        }

        ++v13;
      }

      StartSendFlag[v10] = 0;
      if ( (unsigned int)log_level > 3 )
      {
        stream = fopen(log_file, "a+");
        if ( stream )
        {
          fprintf(stream, "%s:%d: get send work num :%d on Chain[%d]\n", "main.c", 3931, send_work_num[v10], v10);
        }

        v1 = fclose(stream);
      }
    }
  }

  *(_BYTE *)(v10 + 12279072) = 1;
  return 0;
}
