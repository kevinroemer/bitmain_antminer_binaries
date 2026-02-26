int __fastcall check_one_asic_reg(int a1, char a2, char a3)
{
  _DWORD s[2]; // [sp+14h] [bp+Ch] BYREF
  FILE *stream; // [sp+1Ch] [bp+14h]
  int v10; // [sp+20h] [bp+18h]
  unsigned int v11; // [sp+24h] [bp+1Ch]
  int v12; // [sp+28h] [bp+20h]
  int v13; // [sp+2Ch] [bp+24h]
  int v14; // [sp+30h] [bp+28h]
  unsigned int i; // [sp+34h] [bp+2Ch]

  v14 = 0;
  v11 = 0;
  v13 = -2147483648;
  s[0] = 0;
  *(_DWORD *)((char *)s + 3) = 0;
  clear_register_value_buf();
  v10 = a1;
  v12 = 0;
  if ( *((_DWORD *)&cgpu + a1 + 640568) != 1 || *(_BYTE *)(v10 + 27523756) == 1 )
  {
    return 0;
  }

  read_asic_register(v10, 0, a3, a2);
  while ( 1 )
  {
    while ( 1 )
    {
      if ( v14 > 3 )
      {
        v14 = 0;
        clear_register_value_buf();
        return v13;
      }

      pthread_mutex_lock(&reg_mutex);
      v11 = *(_DWORD *)(reg_value_buf + 8);
      pthread_mutex_unlock(&reg_mutex);
      if ( v11 )
      {
        break;
      }

      usleep(10000u);
      ++v14;
    }

    v12 += v11;
    v14 = 0;
    if ( v12 > 300 )
    {
      break;
    }

    for ( i = 0; i < v11; ++i )
    {
      pthread_mutex_lock(&reg_mutex);
      if ( *(unsigned __int8 *)(8 * (*(_DWORD *)(reg_value_buf + 4) + 5) + reg_value_buf + 5) == v10 )
      {
        memset(s, 0, 7u);
        HIBYTE(s[0]) = *(_DWORD *)(reg_value_buf + 8 * (*(_DWORD *)(reg_value_buf + 4) + 5));
        BYTE2(s[0]) = BYTE1(*(_DWORD *)(reg_value_buf + 8 * (*(_DWORD *)(reg_value_buf + 4) + 5)));
        BYTE1(s[0]) = BYTE2(*(_DWORD *)(reg_value_buf + 8 * (*(_DWORD *)(reg_value_buf + 4) + 5)));
        LOBYTE(s[0]) = HIBYTE(*(_DWORD *)(reg_value_buf + 8 * (*(_DWORD *)(reg_value_buf + 4) + 5)));
        v13 = *(_DWORD *)(reg_value_buf + 8 * (*(_DWORD *)(reg_value_buf + 4) + 5));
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
      fprintf(stream, "%s:%d: Fatal Error: reg_processed_counter=%d on Chain[%d]\n", "driver-bitmain.c", 2362, v12, v10);
    }

    fclose(stream);
  }

  return 0;
}
