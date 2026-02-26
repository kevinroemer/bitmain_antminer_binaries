int __fastcall check_asic_reg(unsigned __int8 a1)
{
  int result; // r0
  _DWORD s[2]; // [sp+1Ch] [bp+Ch] BYREF
  FILE *v4; // [sp+24h] [bp+14h]
  FILE *stream; // [sp+28h] [bp+18h]
  FILE *v6; // [sp+2Ch] [bp+1Ch]
  FILE *v7; // [sp+30h] [bp+20h]
  FILE *v8; // [sp+34h] [bp+24h]
  unsigned __int16 v9; // [sp+3Ah] [bp+2Ah]
  int v10; // [sp+3Ch] [bp+2Ch]
  int v11; // [sp+40h] [bp+30h]
  int v12; // [sp+44h] [bp+34h]
  int j; // [sp+48h] [bp+38h]
  int i; // [sp+4Ch] [bp+3Ch]

  v12 = 0;
  v9 = 0;
  s[0] = 0;
  *(_DWORD *)((char *)s + 3) = 0;
  v11 = 0;
  v10 = 0;
  result = clear_register_value_buf();
  for ( i = 0; i <= 15; ++i )
  {
    v10 = 0;
    if ( *((_DWORD *)&cgpu + i + 640568) == 1 && *(_BYTE *)(i + 27523756) != 1 )
    {
      read_asic_register(i, 1, 0, a1);
      v11 = 0;
      while ( 1 )
      {
        while ( 1 )
        {
          if ( v12 > 17 )
          {
            v12 = 0;
            if ( a1 == CHIP_ADDRESS )
            {
              if ( *(unsigned __int8 *)(i + 23312792) > (unsigned int)dword_163B9CC )
              {
                dword_163B9CC = *(unsigned __int8 *)(i + 23312792);
              }

              if ( (unsigned int)log_level > 3 )
              {
                v4 = fopen(log_file, "a+");
                if ( v4 )
                {
                  fprintf(
                    v4,
                    "%s:%d: %s: chain J%d has %d ASIC\n",
                    "driver-bitmain.c",
                    2168,
                    "check_asic_reg",
                    i + 1,
                    *(unsigned __int8 *)(i + 23312792));
                }

                fclose(v4);
              }
            }

            result = clear_register_value_buf();
            goto LABEL_xF2C;
          }

          pthread_mutex_lock(&reg_mutex);
          v9 = *(_DWORD *)(reg_value_buf + 8);
          result = pthread_mutex_unlock(&reg_mutex);
          if ( v9 )
          {
            break;
          }

          usleep(100000u);
          ++v12;
        }

        v10 += v9;
        v12 = 0;
        if ( v10 > 600 )
        {
          break;
        }

        for ( j = 0; v9 > j; ++j )
        {
          pthread_mutex_lock(&reg_mutex);
          if ( *(unsigned __int8 *)(8 * (*(_DWORD *)(reg_value_buf + 4) + 5) + reg_value_buf + 5) == i )
          {
            memset(s, 0, 7u);
            HIBYTE(s[0]) = *(_DWORD *)(reg_value_buf + 8 * (*(_DWORD *)(reg_value_buf + 4) + 5));
            BYTE2(s[0]) = BYTE1(*(_DWORD *)(reg_value_buf + 8 * (*(_DWORD *)(reg_value_buf + 4) + 5)));
            BYTE1(s[0]) = BYTE2(*(_DWORD *)(reg_value_buf + 8 * (*(_DWORD *)(reg_value_buf + 4) + 5)));
            LOBYTE(s[0]) = HIBYTE(*(_DWORD *)(reg_value_buf + 8 * (*(_DWORD *)(reg_value_buf + 4) + 5)));
            if ( a1 == CHIP_ADDRESS )
            {
              ++*(_BYTE *)(i + 23312792);
            }

            if ( a1 == PLL_PARAMETER )
            {
              if ( (unsigned int)log_level > 3 )
              {
                v8 = fopen(log_file, "a+");
                if ( v8 )
                {
                  fprintf(
                    v8,
                    "%s:%d: chain[%d]: the asic[%d] freq is 0x%x\n",
                    "driver-bitmain.c",
                    2114,
                    i,
                    v11,
                    *(_DWORD *)(reg_value_buf + 8 * (*(_DWORD *)(reg_value_buf + 4) + 5)));
                }

                fclose(v8);
              }

              ++v11;
            }

            if ( a1 == TICKET_MASK )
            {
              if ( *(_DWORD *)(reg_value_buf + 8 * (*(_DWORD *)(reg_value_buf + 4) + 5)) )
              {
                if ( (unsigned int)log_level > 3 )
                {
                  v7 = fopen(log_file, "a+");
                  if ( v7 )
                  {
                    fprintf(
                      v7,
                      "%s:%d: chain[%d]: the asic[%d] TICKET_MASK is 0x%x\n",
                      "driver-bitmain.c",
                      2123,
                      i,
                      v11,
                      *(_DWORD *)(reg_value_buf + 8 * (*(_DWORD *)(reg_value_buf + 4) + 5)));
                  }

                  fclose(v7);
                }
              }

              ++v11;
            }

            if ( a1 == HASH_COUNTING_NUMBER )
            {
              if ( *(_DWORD *)(reg_value_buf + 8 * (*(_DWORD *)(reg_value_buf + 4) + 5)) )
              {
                if ( (unsigned int)log_level > 3 )
                {
                  v6 = fopen(log_file, "a+");
                  if ( v6 )
                  {
                    fprintf(
                      v6,
                      "%s:%d: chain[%d]: the asic[%d] HCN is 0x%x\n",
                      "driver-bitmain.c",
                      2133,
                      i,
                      v11,
                      *(_DWORD *)(reg_value_buf + 8 * (*(_DWORD *)(reg_value_buf + 4) + 5)));
                  }

                  fclose(v6);
                }
              }

              ++v11;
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
            2062,
            v10,
            i);
        }

        return fclose(stream);
      }

      return result;
    }

LABEL_xF2C:
    ;
  }

  return result;
}
