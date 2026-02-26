void __fastcall adjust_freq_table_with_flag_table(int a1, int a2, int a3, int a4)
{
  FILE *stream; // [sp+10h] [bp+10h]
  void *s; // [sp+14h] [bp+14h]
  int v10; // [sp+18h] [bp+18h]
  signed int size; // [sp+1Ch] [bp+1Ch]
  int v12; // [sp+20h] [bp+20h]
  int v13; // [sp+24h] [bp+24h]
  int min; // [sp+24h] [bp+24h]
  int j; // [sp+28h] [bp+28h]
  signed int i; // [sp+2Ch] [bp+2Ch]
  int k; // [sp+2Ch] [bp+2Ch]

  size = a3 / a4;
  s = malloc(4 * (a3 / a4));
  if ( !s )
  {
    stream = fopen(log_file, "a+");
    if ( stream )
    {
      fprintf(stream, "Assert fail!! %s:%d: malloc fail!\n", "board_frq_tuning.c", 794);
    }

    fclose(stream);
    _assert_fail("min_freq_of_chain != ((void *)0)", "board_frq_tuning.c", 794u, "adjust_freq_table_with_flag_table");
  }

  memset(s, 0, 4 * size);
  v12 = 0;
  for ( i = 0; i < size; ++i )
  {
    v13 = 9999;
    for ( j = 0; j < a4; ++j )
    {
      v10 = j + a4 * i;
      if ( !*(_BYTE *)(v10 + a2) && *(_DWORD *)(4 * v10 + a1) < v13 )
      {
        v13 = *(_DWORD *)(4 * v10 + a1);
        v12 = j + a4 * i;
      }
    }

    *(_BYTE *)(v12 + a2) = 2;
    *((_DWORD *)s + i) = v13;
  }

  min = get_min((int *)s, size);
  for ( k = 0; k < a3; ++k )
  {
    if ( *(_BYTE *)(k + a2) == 2 )
    {
      *(_DWORD *)(4 * k + a1) = min;
      *(_BYTE *)(k + a2) = 1;
    }
  }

  free(s);
}
