void *__fastcall get_best_freq_info(int a1, int a2, int a3)
{
  void *result; // r0
  _BYTE s[128]; // [sp+24h] [bp+14h] BYREF
  FILE *v8; // [sp+A4h] [bp+94h]
  FILE *v9; // [sp+A8h] [bp+98h]
  int v10; // [sp+ACh] [bp+9Ch]
  FILE *stream; // [sp+B0h] [bp+A0h]
  int v12; // [sp+B4h] [bp+A4h]
  int j; // [sp+B8h] [bp+A8h]
  int i; // [sp+BCh] [bp+ACh]
  _BYTE vars0[8]; // [sp+C0h] [bp+B0h] BYREF

  v12 = 0;
  result = memset(s, 0, sizeof(s));
  for ( i = 0; i < a3; ++i )
  {
    for ( j = 0; j <= 15; ++j )
    {
      if ( *((_DWORD *)&cgpu + j + 640568) )
      {
        if ( *(_DWORD *)(a2 + (_DWORD)&off_585DC * i + 4 * (j + 90470)) > *(_DWORD *)&vars0[8 * j - 156] )
        {
          *(_DWORD *)&vars0[8 * j - 156] = *(_DWORD *)(a2 + (_DWORD)&off_585DC * i + 4 * (j + 90470));
          *(_DWORD *)&vars0[8 * j - 152] = i;
        }
      }
    }
  }

  for ( i = 0; i <= 15; ++i )
  {
    if ( *((_DWORD *)&cgpu + i + 640568) )
    {
      if ( (unsigned int)log_level > 3 )
      {
        stream = fopen(log_file, "a+");
        if ( stream )
        {
          fprintf(
            stream,
            "%s:%d: chain: %d, max ideal rate: %d, vol level index: %d\n",
            "board_frq_tuning.c",
            2052,
            i,
            *(_DWORD *)&vars0[8 * i - 156],
            *(_DWORD *)&vars0[8 * i - 152]);
        }

        result = (void *)fclose(stream);
      }
    }
  }

  for ( i = 0; i <= 15; ++i )
  {
    if ( *((_DWORD *)&cgpu + i + 640568) )
    {
      v10 = *(_DWORD *)&vars0[8 * i - 152];
      *(_DWORD *)(a1 + 4 * (i + 86018)) = *(_DWORD *)(a2 + (_DWORD)&off_585DC * v10 + 4 * (i + 86018));
      *(_DWORD *)(a1 + 4 * (i + 90470)) = *(_DWORD *)(a2 + (_DWORD)&off_585DC * v10 + 4 * (i + 90470));
      memcpy((void *)(a1 + (i << 10) + 8), (const void *)((i << 10) + 8 + a2 + (_DWORD)&off_585DC * v10), 1024u);
      memcpy((void *)(a1 + 80 * i + 344200), (const void *)(80 * i + 344200 + a2 + (_DWORD)&off_585DC * v10), 80u);
      result = memcpy(
                 (void *)(a1 + 20480 * i + 16392),
                 (const void *)(20480 * i + 16392 + a2 + (_DWORD)&off_585DC * v10),
                 20480u);
      v12 += *(_DWORD *)(a1 + 4 * (i + 90470));
      if ( (unsigned int)log_level > 3 )
      {
        v9 = fopen(log_file, "a+");
        if ( v9 )
        {
          fprintf(
            v9,
            "%s:%d: chain[%d] max hash rate = %d\n",
            "board_frq_tuning.c",
            2068,
            i,
            *(_DWORD *)(a1 + 4 * (i + 90470)));
        }

        result = (void *)fclose(v9);
      }
    }
  }

  if ( (unsigned int)log_level > 3 )
  {
    v8 = fopen(log_file, "a+");
    if ( v8 )
    {
      fprintf(v8, "%s:%d: total hash rate = %d\n", "board_frq_tuning.c", 2071, v12);
    }

    result = (void *)fclose(v8);
  }

  if ( g_is_low_power_hashrate_scan != 1 )
  {
    return (void *)set_total_hash_rate(v12);
  }

  return result;
}
