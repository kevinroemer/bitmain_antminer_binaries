int __fastcall check_asic_reg_oneChain(int a1, unsigned __int8 a2)
{
  int result; // r0
  _DWORD s[2]; // [sp+1Ch] [bp+Ch] BYREF
  FILE *v6; // [sp+24h] [bp+14h]
  FILE *stream; // [sp+28h] [bp+18h]
  FILE *v8; // [sp+2Ch] [bp+1Ch]
  int v9; // [sp+30h] [bp+20h]
  unsigned __int16 v10; // [sp+36h] [bp+26h]
  int v11; // [sp+38h] [bp+28h]
  int v12; // [sp+3Ch] [bp+2Ch]
  int v13; // [sp+40h] [bp+30h]
  int i; // [sp+44h] [bp+34h]

  v13 = 0;
  v10 = 0;
  s[0] = 0;
  *(_DWORD *)((char *)s + 3) = 0;
  v12 = 0;
  result = clear_register_value_buf();
  v9 = a1;
  v11 = 0;
  if ( *((_DWORD *)&cgpu + a1 + 640568) == 1 && *(_BYTE *)(v9 + 27523756) != 1 )
  {
    read_asic_register(v9, 1, 0, a2);
    v12 = 0;
    while ( 1 )
    {
      while ( 1 )
      {
        if ( v13 > 17 )
        {
          v13 = 0;
          if ( a2 == CHIP_ADDRESS )
          {
            if ( *(unsigned __int8 *)(v9 + 23312792) > (unsigned int)dword_163B9CC )
            {
              dword_163B9CC = *(unsigned __int8 *)(v9 + 23312792);
            }

            if ( (unsigned int)log_level > 3 )
            {
              v6 = fopen(log_file, "a+");
              if ( v6 )
              {
                fprintf(
                  v6,
                  "%s:%d: %s: chain J%d has %d ASIC\n",
                  "driver-bitmain.c",
                  2311,
                  "check_asic_reg_oneChain",
                  v9 + 1,
                  *(unsigned __int8 *)(v9 + 23312792));
              }

              fclose(v6);
            }
          }

          return clear_register_value_buf();
        }

        pthread_mutex_lock(&reg_mutex);
        v10 = *(_DWORD *)(reg_value_buf + 8);
        result = pthread_mutex_unlock(&reg_mutex);
        if ( v10 )
        {
          break;
        }

        usleep(100000u);
        ++v13;
      }

      v11 += v10;
      v13 = 0;
      if ( v11 > 600 )
      {
        break;
      }

      for ( i = 0; v10 > i; ++i )
      {
        pthread_mutex_lock(&reg_mutex);
        if ( *(unsigned __int8 *)(8 * (*(_DWORD *)(reg_value_buf + 4) + 5) + reg_value_buf + 5) == v9 )
        {
          memset(s, 0, 7u);
          HIBYTE(s[0]) = *(_DWORD *)(reg_value_buf + 8 * (*(_DWORD *)(reg_value_buf + 4) + 5));
          BYTE2(s[0]) = BYTE1(*(_DWORD *)(reg_value_buf + 8 * (*(_DWORD *)(reg_value_buf + 4) + 5)));
          BYTE1(s[0]) = BYTE2(*(_DWORD *)(reg_value_buf + 8 * (*(_DWORD *)(reg_value_buf + 4) + 5)));
          LOBYTE(s[0]) = HIBYTE(*(_DWORD *)(reg_value_buf + 8 * (*(_DWORD *)(reg_value_buf + 4) + 5)));
          if ( a2 == CHIP_ADDRESS )
          {
            ++*(_BYTE *)(v9 + 23312792);
          }

          if ( a2 == PLL_PARAMETER )
          {
            if ( (unsigned int)log_level > 3 )
            {
              v8 = fopen(log_file, "a+");
              if ( v8 )
              {
                fprintf(
                  v8,
                  "%s:%d: %s: the asic freq is 0x%x\n",
                  "driver-bitmain.c",
                  2278,
                  "check_asic_reg_oneChain",
                  *(_DWORD *)(reg_value_buf + 8 * (*(_DWORD *)(reg_value_buf + 4) + 5)));
              }

              fclose(v8);
            }

            ++v12;
          }

          ++*(_DWORD *)(reg_value_buf + 4);
          --*(_DWORD *)(reg_value_buf + 8);
          if ( *(_DWORD *)(reg_value_buf + 4) > 510u )
          {
            *(_DWORD *)(reg_value_buf + 4) = 0;
          }
        }
        else
        {
          ++*(_DWORD *)(reg_value_buf + 4);
          --*(_DWORD *)(reg_value_buf + 8);
          if ( *(_DWORD *)(reg_value_buf + 4) > 510u )
          {
            *(_DWORD *)(reg_value_buf + 4) = 0;
          }
        }

        pthread_mutex_unlock(&reg_mutex);
      }
    }

    if ( (unsigned int)log_level > 3 )
    {
      stream = fopen(log_file, "a+");
      if ( stream )
      {
        fprintf(
          stream,
          "%s:%d: Fatal Error: reg_processed_counter=%d on Chain[%d]\n",
          "driver-bitmain.c",
          2223,
          v11,
          v9);
      }

      return fclose(stream);
    }
  }

  return result;
}
